#include "weapon.h"

using namespace godot;

void Weapon::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_lvl", "lvl"), &Weapon::set_lvl);
	ClassDB::bind_method(D_METHOD("get_lvl"), &Weapon::get_lvl);
	ClassDB::add_property("Weapon", PropertyInfo(Variant::INT, "lvl"), "set_lvl", "get_lvl");

	ClassDB::bind_method(D_METHOD("set_dmg", "dmg"), &Weapon::set_dmg);
	ClassDB::bind_method(D_METHOD("get_dmg"), &Weapon::get_dmg);
	ClassDB::add_property("Weapon", PropertyInfo(Variant::INT, "dmg"), "set_dmg", "get_dmg");
}

Weapon::Weapon() {
	_lvl = 1;
	_dmg = 10;
}

Weapon::~Weapon() {
}

void Weapon::set_lvl(int32_t p_lvl) {
	_lvl = p_lvl;
}

int32_t Weapon::get_lvl() const {
	return _lvl;
}

void Weapon::set_dmg(int32_t p_dmg) {
	_dmg = p_dmg;
}

int32_t Weapon::get_dmg() const {
	return _dmg;
}