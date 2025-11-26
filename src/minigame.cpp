#include "minigame.h"

#include <godot_cpp/variant/utility_functions.hpp>
#include <godot_cpp/classes/engine.hpp>

using namespace godot;

void Minigame::_bind_methods() {
}

Minigame::Minigame() {
	_num_enemies_to_spawn = 0;
	_is_pirates = false;
	_enemies_left = 0;
}

Minigame::~Minigame() {
}

void Minigame::start(bool pirates, int32_t danger_level, const Ref<Spaceship>& ship, const Callable& end_callback) {
	_is_pirates = pirates;
	_num_enemies_to_spawn = danger_level * 2;
	_enemies_left = _num_enemies_to_spawn;
	_ship = ship;
	_end_callback = end_callback;

	_player = memnew(PlayerShip);
	add_child(_player.ptr());
	_player->set_hp(_ship->get_shield()->get_hp());
	_player->set_dmg(_ship->get_weapon()->get_dmg());
	_player->set_position(Vector2(get_viewport_rect().size.x / 2, get_viewport_rect().size.y - 50));
	_player->connect("area_entered", callable_mp(this, &Minigame::on_player_area_entered));

	_spawn_timer = memnew(Timer);
	add_child(_spawn_timer);
	_spawn_timer->connect("timeout", callable_mp(this, &Minigame::spawn_enemy));
	_spawn_timer->set_wait_time(1.0);
	_spawn_timer->set_one_shot(false);
	_spawn_timer->start();
}

void Minigame::_ready() {
}

void Minigame::_process(float delta) {
	if (Engine::get_singleton()->is_editor_hint()) return;

	// Clean up deleted enemies and bullets
	for (int32_t i = 0; i < _enemies.size(); i++) {
		if (_enemies[i]->is_queued_for_deletion()) {
			_enemies.remove_at(i);
			i--;
			_enemies_left--;
		}
	}

	for (int32_t i = 0; i < _bullets.size(); i++) {
		if (_bullets[i]->is_queued_for_deletion()) {
			_bullets.remove_at(i);
			i--;
		}
	}

	// Movement
	Vector2 velocity = Vector2(0, 0);
	Input *input = Input::get_singleton();
	if (input->is_action_pressed("ui_left")) velocity.x -= 1;
	if (input->is_action_pressed("ui_right")) velocity.x += 1;
	if (input->is_action_pressed("ui_up")) velocity.y -= 1;
	if (input->is_action_pressed("ui_down")) velocity.y += 1;
	_player->set_position(_player->get_position() + velocity.normalized() * 200 * delta);

	if (_player->get_hp() <= 0) {
		end_game(false);
	}

	if (_enemies_left <= 0 && _num_enemies_to_spawn <= 0) {
		end_game(true);
	}
}

void Minigame::_input(const Ref<InputEvent>& event) {
	Ref<InputEventKey> key_event = event;
	if (key_event.is_valid() && key_event->is_action_pressed("ui_accept")) {
		Ref<Bullet> b = memnew(Bullet);
		b->init(-1.0f, _player->get_dmg());
		b->set_position(_player->get_position() + Vector2(0, -20));
		add_child(b.ptr());
		_bullets.append(b);
	}
}

void Minigame::spawn_enemy() {
	if (_num_enemies_to_spawn > 0) {
		Ref<Enemy> enemy = memnew(Enemy);
		enemy->init(_is_pirates ? "pirate" : "asteroid", _ship->get_region()->get_danger_level());
		add_child(enemy.ptr());
		enemy->set_position(Vector2(UtilityFunctions::randf_range(0, get_viewport_rect().size.x), 0));
		enemy->connect("area_entered", callable_mp(this, &Minigame::on_enemy_area_entered).bind(enemy));
		_enemies.append(enemy);
		_num_enemies_to_spawn--;
	}
}

void Minigame::on_player_area_entered(const Ref<Area2D>& other) {
	Ref<Enemy> e = Object::cast_to<Enemy>(other.ptr());
	if (e.is_valid()) {
		_player->set_hp(_player->get_hp() - e->get_dmg());
		e->queue_free();
		_enemies.remove_at(_enemies.find(e));
		_enemies_left--;
	} else {
		Ref<Bullet> b = Object::cast_to<Bullet>(other.ptr());
		if (b.is_valid() && b->_dir > 0) {
			_player->set_hp(_player->get_hp() - b->get_dmg());
			b->queue_free();
			_bullets.remove_at(_bullets.find(b));
		}
	}
}

void Minigame::on_enemy_area_entered(const Ref<Area2D>& other, const Ref<Enemy>& enemy) {
	Ref<Bullet> b = Object::cast_to<Bullet>(other.ptr());
	if (b.is_valid() && b->_dir < 0) {
		enemy->set_hp(enemy->get_hp() - b->get_dmg());
		b->queue_free();
		_bullets.remove_at(_bullets.find(b));
		if (enemy->get_hp() <= 0) {
			enemy->queue_free();
			_enemies.remove_at(_enemies.find(enemy));
			_enemies_left--;
		}
	}
}

void Minigame::end_game(bool won) {
	_ship->get_shield()->set_hp(_player->get_hp());
	_end_callback.call(won);
	queue_free();
}

void Minigame::add_bullet(const Ref<Bullet>& bullet) {
	_bullets.append(bullet);
}