#ifndef PLAYER_SHIP_H
#define PLAYER_SHIP_H

#include <godot_cpp/classes/area2_d.hpp>
#include <godot_cpp/classes/collision_shape2_d.hpp>
#include <godot_cpp/classes/rectangle_shape2_d.hpp>
#include <godot_cpp/classes/color_rect.hpp>

using namespace godot;

class PlayerShip : public Area2D {
	GDCLASS(PlayerShip, Area2D)

private:
	int32_t _hp;
	int32_t _dmg;

protected:
	static void _bind_methods();

public:
	PlayerShip();
	~PlayerShip();

	void set_hp(int32_t p_hp);
	int32_t get_hp() const;

	void set_dmg(int32_t p_dmg);
	int32_t get_dmg() const;
};

#endif