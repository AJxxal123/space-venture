#include "region.h"

#include <godot_cpp/variant/utility_functions.hpp>

using namespace godot;

void Region::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_name", "name"), &Region::set_name);
	ClassDB::bind_method(D_METHOD("get_name"), &Region::get_name);
	ClassDB::add_property("Region", PropertyInfo(Variant::STRING, "name"), "set_name", "get_name");

	ClassDB::bind_method(D_METHOD("add_planet", "planet"), &Region::add_planet);
	ClassDB::bind_method(D_METHOD("get_planets"), &Region::get_planets);

	ClassDB::bind_method(D_METHOD("set_lock", "lock"), &Region::set_lock);
	ClassDB::bind_method(D_METHOD("get_lock"), &Region::get_lock);
	ClassDB::add_property("Region", PropertyInfo(Variant::BOOL, "lock"), "set_lock", "get_lock");

	ClassDB::bind_method(D_METHOD("set_danger_level", "danger_level"), &Region::set_danger_level);
	ClassDB::bind_method(D_METHOD("get_danger_level"), &Region::get_danger_level);
	ClassDB::add_property("Region", PropertyInfo(Variant::INT, "danger_level"), "set_danger_level", "get_danger_level");

	ClassDB::bind_method(D_METHOD("generate_threat"), &Region::generate_threat);
	ClassDB::bind_method(D_METHOD("generate_sky"), &Region::generate_sky);
}

Region::Region() {
	_lock = true;
	_danger_level = 1;
}

Region::~Region() {
}

void Region::set_name(const String& p_name) {
	_name = p_name;
}

String Region::get_name() const {
	return _name;
}

void Region::add_planet(const Ref<Planet>& p_planet) {
	_planets.append(p_planet);
}

TypedArray<Planet> Region::get_planets() const {
	return _planets;
}

void Region::set_lock(bool p_lock) {
	_lock = p_lock;
}

bool Region::get_lock() const {
	return _lock;
}

void Region::set_danger_level(int32_t p_danger_level) {
	_danger_level = p_danger_level;
}

int32_t Region::get_danger_level() const {
	return _danger_level;
}

int32_t Region::generate_threat() {
	int32_t chance = _danger_level * 10;
	if (UtilityFunctions::randi() % 100 < chance) {
		return UtilityFunctions::randi() % 2 + 1; // 1 for pirates, 2 for asteroids
	}
	return 0;
}

void Region::generate_sky() {
	// Stub for sky generation
}