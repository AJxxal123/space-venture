#include "engineer.h"

using namespace godot;

void Engineer::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_price", "price"), &Engineer::set_price);
	ClassDB::bind_method(D_METHOD("get_price"), &Engineer::get_price);
	ClassDB::add_property("Engineer", PropertyInfo(Variant::INT, "price"), "set_price", "get_price");

	ClassDB::bind_method(D_METHOD("set_work_rate", "work_rate"), &Engineer::set_work_rate);
	ClassDB::bind_method(D_METHOD("get_work_rate"), &Engineer::get_work_rate);
	ClassDB::add_property("Engineer", PropertyInfo(Variant::INT, "work_rate"), "set_work_rate", "get_work_rate");
}

Engineer::Engineer() {
	_price = 50;
	_work_rate = 1;
	set_type("engineer");
}

Engineer::~Engineer() {
}

void Engineer::set_price(int32_t p_price) {
	_price = p_price;
}

int32_t Engineer::get_price() const {
	return _price;
}

void Engineer::set_work_rate(int32_t p_work_rate) {
	_work_rate = p_work_rate;
}

int32_t Engineer::get_work_rate() const {
	return _work_rate;
}