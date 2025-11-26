#include "pirate.h"

using namespace godot;

void Pirate::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_hp", "hp"), &Pirate::set_hp);
	ClassDB::bind_method(D_METHOD("get_hp"), &Pirate::get_hp);
	ClassDB::add_property("Pirate", PropertyInfo(Variant::INT, "hp"), "set_hp", "get_hp");

	ClassDB::bind_method(D_METHOD("set_dmg", "dmg"), &Pirate::set_dmg);
	ClassDB::bind_method(D_METHOD("get_dmg"), &Pirate::get_dmg);
	ClassDB::add_property("Pirate", PropertyInfo(Variant::INT, "dmg"), "set_dmg", "get_dmg");

	ClassDB::bind_method(D_METHOD("set_lvl", "lvl"), &Pirate::set_lvl);
	ClassDB::bind_method(D_METHOD("get_lvl"), &Pirate::get_lvl);
	ClassDB::add_property("Pirate", PropertyInfo(Variant::INT, "lvl"), "set_lvl", "get_lvl");
}

Pirate::Pirate() {
	_hp = 20;
	_dmg = 5;
	_lvl = 1;
}

Pirate::~Pirate() {
}

void Pirate::set_hp(int32_t p_hp) {
	_hp = p_hp;
}

int32_t Pirate::get_hp() const {
	return _hp;
}

void Pirate::set_dmg(int32_t p_dmg) {
	_dmg = p_dmg;
}

int32_t Pirate::get_dmg() const {
	return _dmg;
}

void Pirate::set_lvl(int32_t p_lvl) {
	_lvl = p_lvl;
}

int32_t Pirate::get_lvl() const {
	return _lvl;
}