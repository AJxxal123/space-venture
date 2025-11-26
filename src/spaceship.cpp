#include "spaceship.h"

#include <godot_cpp/classes/object.hpp>

using namespace godot;

void Spaceship::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_name", "name"), &Spaceship::set_name);
	ClassDB::bind_method(D_METHOD("get_name"), &Spaceship::get_name);
	ClassDB::add_property("Spaceship", PropertyInfo(Variant::STRING, "name"), "set_name", "get_name");

	ClassDB::bind_method(D_METHOD("add_crew", "crew"), &Spaceship::add_crew);
	ClassDB::bind_method(D_METHOD("get_crew"), &Spaceship::get_crew);

	ClassDB::bind_method(D_METHOD("set_weapon", "weapon"), &Spaceship::set_weapon);
	ClassDB::bind_method(D_METHOD("get_weapon"), &Spaceship::get_weapon);

	ClassDB::bind_method(D_METHOD("set_shield", "shield"), &Spaceship::set_shield);
	ClassDB::bind_method(D_METHOD("get_shield"), &Spaceship::get_shield);

	ClassDB::bind_method(D_METHOD("set_equipment_lvl", "equipment_lvl"), &Spaceship::set_equipment_lvl);
	ClassDB::bind_method(D_METHOD("get_equipment_lvl"), &Spaceship::get_equipment_lvl);
	ClassDB::add_property("Spaceship", PropertyInfo(Variant::INT, "equipment_lvl"), "set_equipment_lvl", "get_equipment_lvl");

	ClassDB::bind_method(D_METHOD("set_region", "region"), &Spaceship::set_region);
	ClassDB::bind_method(D_METHOD("get_region"), &Spaceship::get_region);

	ClassDB::bind_method(D_METHOD("set_current_planet", "current_planet"), &Spaceship::set_current_planet);
	ClassDB::bind_method(D_METHOD("get_current_planet"), &Spaceship::get_current_planet);

	ClassDB::bind_method(D_METHOD("set_fuel", "fuel"), &Spaceship::set_fuel);
	ClassDB::bind_method(D_METHOD("get_fuel"), &Spaceship::get_fuel);
	ClassDB::add_property("Spaceship", PropertyInfo(Variant::INT, "fuel"), "set_fuel", "get_fuel");

	ClassDB::bind_method(D_METHOD("set_max_fuel", "max_fuel"), &Spaceship::set_max_fuel);
	ClassDB::bind_method(D_METHOD("get_max_fuel"), &Spaceship::get_max_fuel);
	ClassDB::add_property("Spaceship", PropertyInfo(Variant::INT, "max_fuel"), "set_max_fuel", "get_max_fuel");

	ClassDB::bind_method(D_METHOD("set_money", "money"), &Spaceship::set_money);
	ClassDB::bind_method(D_METHOD("get_money"), &Spaceship::get_money);
	ClassDB::add_property("Spaceship", PropertyInfo(Variant::INT, "money"), "set_money", "get_money");

	ClassDB::bind_method(D_METHOD("add_cargo", "resource"), &Spaceship::add_cargo);
	ClassDB::bind_method(D_METHOD("get_cargo"), &Spaceship::get_cargo);

	ClassDB::bind_method(D_METHOD("travel", "d_region", "d_planet"), &Spaceship::travel);
	ClassDB::bind_method(D_METHOD("encounter_pirates", "c_region"), &Spaceship::encounter_pirates);
	ClassDB::bind_method(D_METHOD("encounter_asteroids", "c_region"), &Spaceship::encounter_asteroids);
	ClassDB::bind_method(D_METHOD("collect_resources", "resource_type", "miners"), &Spaceship::collect_resources);
	ClassDB::bind_method(D_METHOD("manage_resources"), &Spaceship::manage_resources);

	ClassDB::bind_method(D_METHOD("get_resource_quantity", "type"), &Spaceship::get_resource_quantity);
	ClassDB::bind_method(D_METHOD("consume_resource", "type", "amount"), &Spaceship::consume_resource);
	ClassDB::bind_method(D_METHOD("count_crew_type", "type"), &Spaceship::count_crew_type);
	ClassDB::bind_method(D_METHOD("get_average_rate", "type"), &Spaceship::get_average_rate);
}

Spaceship::Spaceship() {
	_equipment_lvl = 1;
	_fuel = 100;
	_max_fuel = 100;
	_money = 500;
}

Spaceship::~Spaceship() {
}

void Spaceship::set_name(const String& p_name) {
	_name = p_name;
}

String Spaceship::get_name() const {
	return _name;
}

void Spaceship::add_crew(const Ref<Crew>& p_crew) {
	_crew.append(p_crew);
}

TypedArray<Crew> Spaceship::get_crew() const {
	return _crew;
}

void Spaceship::set_weapon(const Ref<Weapon>& p_weapon) {
	_weapon = p_weapon;
}

Ref<Weapon> Spaceship::get_weapon() const {
	return _weapon;
}

void Spaceship::set_shield(const Ref<Shield>& p_shield) {
	_shield = p_shield;
}

Ref<Shield> Spaceship::get_shield() const {
	return _shield;
}

void Spaceship::set_equipment_lvl(int32_t p_equipment_lvl) {
	_equipment_lvl = p_equipment_lvl;
}

int32_t Spaceship::get_equipment_lvl() const {
	return _equipment_lvl;
}

void Spaceship::set_region(const Ref<Region>& p_region) {
	_region = p_region;
}

Ref<Region> Spaceship::get_region() const {
	return _region;
}

void Spaceship::set_current_planet(const Ref<Planet>& p_current_planet) {
	_current_planet = p_current_planet;
}

Ref<Planet> Spaceship::get_current_planet() const {
	return _current_planet;
}

void Spaceship::set_fuel(int32_t p_fuel) {
	_fuel = p_fuel;
}

int32_t Spaceship::get_fuel() const {
	return _fuel;
}

void Spaceship::set_max_fuel(int32_t p_max_fuel) {
	_max_fuel = p_max_fuel;
}

int32_t Spaceship::get_max_fuel() const {
	return _max_fuel;
}

void Spaceship::set_money(int32_t p_money) {
	_money = p_money;
}

int32_t Spaceship::get_money() const {
	return _money;
}

void Spaceship::add_cargo(const Ref<Resource>& p_resource) {
	_cargo.append(p_resource);
}

TypedArray<Resource> Spaceship::get_cargo() const {
	return _cargo;
}

void Spaceship::travel(const Ref<Region>& d_region, const Ref<Region>& d_planet) {
	// Stub, handled in MainNode
}

void Spaceship::encounter_pirates(const Ref<Region>& c_region) {
	// Stub, handled in Minigame
}

void Spaceship::encounter_asteroids(const Ref<Region>& c_region) {
	// Stub, handled in Minigame
}

void Spaceship::collect_resources(const String& resource_type, int32_t miners) {
	// Stub, handled in MainNode
}

void Spaceship::manage_resources() {
	// Stub, handled in MainNode
}

int32_t Spaceship::get_resource_quantity(const String& p_type) const {
	int32_t total = 0;
	for (int32_t i = 0; i < _cargo.size(); i++) {
		Ref<Resource> res = _cargo[i];
		if (res->get_type() == p_type) {
			total += res->get_quantity();
		}
	}
	return total;
}

void Spaceship::consume_resource(const String& p_type, int32_t amount) {
	int32_t left = amount;
	for (int32_t i = 0; i < _cargo.size(); i++) {
		Ref<Resource> res = _cargo[i];
		if (res->get_type() == p_type) {
			int32_t q = res->get_quantity();
			if (q >= left) {
				res->set_quantity(q - left);
				left = 0;
			} else {
				left -= q;
				_cargo.remove_at(i);
				i--;
			}
			if (left == 0) break;
		}
	}
}

int32_t Spaceship::count_crew_type(const String& p_type) const {
	int32_t count = 0;
	for (int32_t i = 0; i < _crew.size(); i++) {
		if (_crew[i]->get_type() == p_type) {
			count++;
		}
	}
	return count;
}

float Spaceship::get_average_rate(const String& p_type) const {
	int32_t count = 0;
	float sum = 0.0f;
	for (int32_t i = 0; i < _crew.size(); i++) {
		Ref<Crew> c = _crew[i];
		if (c->get_type() == p_type) {
			count++;
			if (p_type == "miner") {
				Ref<Miner> m = Object::cast_to<Miner>(c.ptr());
				sum += m->get_mine_rate();
			} else if (p_type == "engineer") {
				Ref<Engineer> e = Object::cast_to<Engineer>(c.ptr());
				sum += e->get_work_rate();
			}
		}
	}
	return count > 0 ? sum / count : 0.0f;
}