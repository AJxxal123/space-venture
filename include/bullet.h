#ifndef BULLET_H
#define BULLET_H

#include <godot_cpp/classes/area2_d.hpp>
#include <godot_cpp/classes/collision_shape2_d.hpp>
#include <godot_cpp/classes/rectangle_shape2_d.hpp>
#include <godot_cpp/classes/color_rect.hpp>

using namespace godot;

class Bullet : public Area2D {
	GDCLASS(Bullet, Area2D)

private:
	int32_t _dmg;
	float _dir; // -1 up, 1 down

protected:
	static void _bind_methods();

public:
	Bullet();
	~Bullet();

	void init(float dir, int32_t dmg);

	void _process(float delta) override;
};

#endif