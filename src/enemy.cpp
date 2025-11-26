#include "enemy.h"

#include <godot_cpp/variant/utility_functions.hpp>
#include <godot_cpp/classes/scene_tree.hpp>
#include <godot_cpp/classes/viewport.hpp>

#include "minigame.h"

using namespace godot;

void Enemy::_bind_methods() {
}

Enemy::Enemy() {
	_hp = 0;
	_dmg = 0;
	_lvl = 0;

	CollisionShape2D *col = memnew(CollisionShape2D);
	add_child(col);
	Ref<RectangleShape2D> shape = memnew(RectangleShape2D);
	shape->set_size(Vector2(15, 15));
	col->set_shape(shape);

	ColorRect *rect = memnew(ColorRect);
	add_child(rect);
	rect->set_size(Vector2(15, 15));
}

Enemy::~Enemy() {
}

void Enemy::init(const String& type, int32_t lvl) {
	_type = type;
	_lvl = lvl;
	_hp = 10 + lvl * 10;
	_dmg = 5 + lvl * 5;

	ColorRect *rect = Object::cast_to<ColorRect>(get_child(1));
	if (rect) {
		if (type == "pirate") {
			rect->set_color(Color(1, 0, 0));
		} else {
			rect->set_color(Color(0.5, 0.5, 0.5));
		}
	}
}

int32_t Enemy::get_hp() const {
	return _hp;
}

void Enemy::set_hp(int32_t p_hp) {
	_hp = p_hp;
}

int32_t Enemy::get_dmg() const {
	return _dmg;
}

void Enemy::set_dmg(int32_t p_dmg) {
	_dmg = p_dmg;
}

void Enemy::_process(float delta) {
	set_position(get_position() + Vector2(0, 100 * delta));

	if (_type == "pirate" && UtilityFunctions::randf() < 0.01) {
		shoot();
	}

	if (get_position().y > get_viewport_rect().size.y) {
		queue_free();
	}
}

void Enemy::shoot() {
	Ref<Bullet> b = memnew(Bullet);
	b->init(1.0f, _dmg);
	b->set_position(get_position() + Vector2(0, 15));
	Minigame *minigame = Object::cast_to<Minigame>(get_parent());
	if (minigame) {
		minigame->add_child(b.ptr());
		minigame->add_bullet(b);
	}
}