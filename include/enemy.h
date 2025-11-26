#ifndef ENEMY_H
#define ENEMY_H

#include <godot_cpp/classes/area2_d.hpp>
#include <godot_cpp/classes/collision_shape2_d.hpp>
#include <godot_cpp/classes/rectangle_shape2_d.hpp>
#include <godot_cpp/classes/color_rect.hpp>
#include <godot_cpp/variant/string.hpp>

#include "bullet.h"

using namespace godot;

class Minigame;

class Enemy : public Area2D {
	GDCLASS(Enemy, Area2D)

private:
	int32_t _hp;
	int32_t _dmg;
	int32_t _lvl;
	String _type; // "pirate" or "asteroid"

	void shoot();

protected:
	static void _bind_methods();

public:
	Enemy();
	~Enemy();

	void init(const String& type, int32_t lvl);

	int32_t get_hp() const;
	void set_hp(int32_t p_hp);

	int32_t get_dmg() const;
	void set_dmg(int32_t p_dmg);

	void _process(float delta) override;
};

#endif