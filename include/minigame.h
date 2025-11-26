#ifndef MINIGAME_H
#define MINIGAME_H

#include <godot_cpp/classes/node2_d.hpp>
#include <godot_cpp/classes/timer.hpp>
#include <godot_cpp/classes/input_event.hpp>
#include <godot_cpp/classes/input.hpp>
#include <godot_cpp/classes/area2_d.hpp>
#include <godot_cpp/variant/typed_array.hpp>
#include <godot_cpp/variant/callable.hpp>

#include "spaceship.h"
#include "player_ship.h"
#include "enemy.h"
#include "bullet.h"

using namespace godot;

class Minigame : public Node2D {
	GDCLASS(Minigame, Node2D)

private:
	Ref<PlayerShip> _player;
	TypedArray<Enemy> _enemies;
	TypedArray<Bullet> _bullets;
	Timer *_spawn_timer;
	int32_t _num_enemies_to_spawn;
	bool _is_pirates;
	int32_t _enemies_left;
	Ref<Spaceship> _ship;
	Callable _end_callback;

	void spawn_enemy();
	void on_player_area_entered(const Ref<Area2D>& other);
	void on_enemy_area_entered(const Ref<Area2D>& other, const Ref<Enemy>& enemy);
	void end_game(bool won);
	void add_bullet(const Ref<Bullet>& bullet);

protected:
	static void _bind_methods();

public:
	Minigame();
	~Minigame();

	void start(bool pirates, int32_t danger_level, const Ref<Spaceship>& ship, const Callable& end_callback);
	void _ready() override;
	void _process(float delta) override;
	void _input(const Ref<InputEvent>& event) override;
};

#endif