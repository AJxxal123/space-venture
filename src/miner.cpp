#include "miner.h"

using namespace godot;

void Miner::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_price", "price"), &Miner::set_price);
	ClassDB::bind_method(D_METHOD("get_price"), &Miner::get_price);
	ClassDB::add_property("Miner", PropertyInfo(Variant::INT, "price"), "set_price", "get_price");

	ClassDB::bind_method(D_METHOD("set_mine_rate", "mine_rate"), &Miner::set_mine_rate);
	ClassDB::bind_method(D_METHOD("get_mine_rate"), &Miner::get_mine_rate);
	ClassDB::add_property("Miner", PropertyInfo(Variant::INT, "mine_rate"), "set_mine_rate", "get_mine_rate");
}

Miner::Miner() {
	_price = 50;
	_mine_rate = 1;
	set_type("miner");
}

Miner::~Miner() {
}

void Miner::set_price(int32_t p_price) {
	_price = p_price;
}

int32_t Miner::get_price() const {
	return _price;
}

void Miner::set_mine_rate(int32_t p_mine_rate) {
	_mine_rate = p_mine_rate;
}

int32_t Miner::get_mine_rate() const {
	return _mine_rate;
}