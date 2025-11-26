#include "asteroid.h"

using namespace godot;

void Asteroid::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_hp", "hp"), &Asteroid::set_hp);
	ClassDB::bind_method(D_METHOD("get_hp"), &Asteroid::get_hp);
	ClassDB::add_property("Asteroid", PropertyInfo(Variant::INT, "hp"), "set_hp", "get_hp");

	ClassDB::bind_method(D_METHOD("set_dmg", "dmg"), &Asteroid::set_dmg);
	ClassDB::bind_method(D_METHOD("get_dmg"), &Asteroid::get_dmg);
	ClassDB::add_property("Asteroid", PropertyInfo(Variant::INT, "dmg"), "set_dmg", "get_dmg");

	ClassDB::bind_method(D_METHOD("set_lvl", "lvl"), &Asteroid::set_lvl);
	ClassDB::bind_method(D_METHOD("get_lvl"), &Asteroid::get_lvl);
	ClassDB::add_property("Asteroid", PropertyInfo(Variant::INT, "lvl"), "set_lvl", "get_lvl");
}

Asteroid::Asteroid() {
	_hp = 30;
	_dmg = 10;
	_lvl = 1;
}

Asteroid::~Asteroid() {
}

void Asteroid::set_hp(int32_t p_hp) {
	_hp = p_hp;
}

int32_t Asteroid::get_hp() const {
	return _hp;
}

void Asteroid::set_dmg(int32_t p_dmg) {
	_dmg = p_dmg;
}

int32_t Asteroid::get_dmg() const {
	return _dmg;
}

void Asteroid::set_lvl(int32_t p_lvl) {
	_lvl = p_lvl;
}

int32_t Asteroid::get_lvl() const {
	return _lvl;
}