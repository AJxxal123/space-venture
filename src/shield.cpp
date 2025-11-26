#include "shield.h"

using namespace godot;

void Shield::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_lvl", "lvl"), &Shield::set_lvl);
	ClassDB::bind_method(D_METHOD("get_lvl"), &Shield::get_lvl);
	ClassDB::add_property("Shield", PropertyInfo(Variant::INT, "lvl"), "set_lvl", "get_lvl");

	ClassDB::bind_method(D_METHOD("set_hp", "hp"), &Shield::set_hp);
	ClassDB::bind_method(D_METHOD("get_hp"), &Shield::get_hp);
	ClassDB::add_property("Shield", PropertyInfo(Variant::INT, "hp"), "set_hp", "get_hp");

	ClassDB::bind_method(D_METHOD("set_max_hp", "max_hp"), &Shield::set_max_hp);
	ClassDB::bind_method(D_METHOD("get_max_hp"), &Shield::get_max_hp);
	ClassDB::add_property("Shield", PropertyInfo(Variant::INT, "max_hp"), "set_max_hp", "get_max_hp");
}

Shield::Shield() {
	_lvl = 1;
	_hp = 100;
	_max_hp = 100;
}

Shield::~Shield() {
}

void Shield::set_lvl(int32_t p_lvl) {
	_lvl = p_lvl;
}

int32_t Shield::get_lvl() const {
	return _lvl;
}

void Shield::set_hp(int32_t p_hp) {
	_hp = p_hp;
}

int32_t Shield::get_hp() const {
	return _hp;
}

void Shield::set_max_hp(int32_t p_max_hp) {
	_max_hp = p_max_hp;
}

int32_t Shield::get_max_hp() const {
	return _max_hp;
}