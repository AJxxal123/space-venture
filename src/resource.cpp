#include "resource.h"

using namespace godot;

void Resource::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_type", "type"), &Resource::set_type);
	ClassDB::bind_method(D_METHOD("get_type"), &Resource::get_type);
	ClassDB::add_property("Resource", PropertyInfo(Variant::STRING, "type"), "set_type", "get_type");

	ClassDB::bind_method(D_METHOD("set_lock", "lock"), &Resource::set_lock);
	ClassDB::bind_method(D_METHOD("get_lock"), &Resource::get_lock);
	ClassDB::add_property("Resource", PropertyInfo(Variant::BOOL, "lock"), "set_lock", "get_lock");

	ClassDB::bind_method(D_METHOD("set_price", "price"), &Resource::set_price);
	ClassDB::bind_method(D_METHOD("get_price"), &Resource::get_price);
	ClassDB::add_property("Resource", PropertyInfo(Variant::INT, "price"), "set_price", "get_price");

	ClassDB::bind_method(D_METHOD("set_min_equipment_level", "min_equipment_level"), &Resource::set_min_equipment_level);
	ClassDB::bind_method(D_METHOD("get_min_equipment_level"), &Resource::get_min_equipment_level);
	ClassDB::add_property("Resource", PropertyInfo(Variant::INT, "min_equipment_level"), "set_min_equipment_level", "get_min_equipment_level");

	ClassDB::bind_method(D_METHOD("set_quantity", "quantity"), &Resource::set_quantity);
	ClassDB::bind_method(D_METHOD("get_quantity"), &Resource::get_quantity);
	ClassDB::add_property("Resource", PropertyInfo(Variant::INT, "quantity"), "set_quantity", "get_quantity");
}

Resource::Resource() {
	_lock = false;
	_price = 0;
	_min_equipment_level = 1;
	_quantity = 1;
}

Resource::~Resource() {
}

void Resource::set_type(const String& p_type) {
	_type = p_type;
}

String Resource::get_type() const {
	return _type;
}

void Resource::set_lock(bool p_lock) {
	_lock = p_lock;
}

bool Resource::get_lock() const {
	return _lock;
}

void Resource::set_price(int32_t p_price) {
	_price = p_price;
}

int32_t Resource::get_price() const {
	return _price;
}

void Resource::set_min_equipment_level(int32_t p_min_equipment_level) {
	_min_equipment_level = p_min_equipment_level;
}

int32_t Resource::get_min_equipment_level() const {
	return _min_equipment_level;
}

void Resource::set_quantity(int32_t p_quantity) {
	_quantity = p_quantity;
}

int32_t Resource::get_quantity() const {
	return _quantity;
}