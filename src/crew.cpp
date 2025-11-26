#include "crew.h"

using namespace godot;

void Crew::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_id", "id"), &Crew::set_id);
	ClassDB::bind_method(D_METHOD("get_id"), &Crew::get_id);
	ClassDB::add_property("Crew", PropertyInfo(Variant::INT, "id"), "set_id", "get_id");

	ClassDB::bind_method(D_METHOD("set_lvl", "lvl"), &Crew::set_lvl);
	ClassDB::bind_method(D_METHOD("get_lvl"), &Crew::get_lvl);
	ClassDB::add_property("Crew", PropertyInfo(Variant::INT, "lvl"), "set_lvl", "get_lvl");

	ClassDB::bind_method(D_METHOD("set_type", "type"), &Crew::set_type);
	ClassDB::bind_method(D_METHOD("get_type"), &Crew::get_type);
	ClassDB::add_property("Crew", PropertyInfo(Variant::STRING, "type"), "set_type", "get_type");
}

Crew::Crew() {
	_id = 0;
	_lvl = 1;
}

Crew::~Crew() {
}

void Crew::set_id(int32_t p_id) {
	_id = p_id;
}

int32_t Crew::get_id() const {
	return _id;
}

void Crew::set_lvl(int32_t p_lvl) {
	_lvl = p_lvl;
}

int32_t Crew::get_lvl() const {
	return _lvl;
}

void Crew::set_type(const String& p_type) {
	_type = p_type;
}

String Crew::get_type() const {
	return _type;
}