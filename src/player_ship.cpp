#include "player_ship.h"

using namespace godot;

void PlayerShip::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_hp", "hp"), &PlayerShip::set_hp);
	ClassDB::bind_method(D_METHOD("get_hp"), &PlayerShip::get_hp);

	ClassDB::bind_method(D_METHOD("set_dmg", "dmg"), &PlayerShip::set_dmg);
	ClassDB::bind_method(D_METHOD("get_dmg"), &PlayerShip::get_dmg);
}

PlayerShip::PlayerShip() {
	_hp = 100;
	_dmg = 10;

	CollisionShape2D *col = memnew(CollisionShape2D);
	add_child(col);
	Ref<RectangleShape2D> shape = memnew(RectangleShape2D);
	shape->set_size(Vector2(20, 20));
	col->set_shape(shape);

	ColorRect *rect = memnew(ColorRect);
	add_child(rect);
	rect->set_color(Color(0, 1, 0));
	rect->set_size(Vector2(20, 20));
}

PlayerShip::~PlayerShip() {
}

void PlayerShip::set_hp(int32_t p_hp) {
	_hp = p_hp;
}

int32_t PlayerShip::get_hp() const {
	return _hp;
}

void PlayerShip::set_dmg(int32_t p_dmg) {
	_dmg = p_dmg;
}

int32_t PlayerShip::get_dmg() const {
	return _dmg;
}