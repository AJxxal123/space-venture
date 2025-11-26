#include "refuelling_station.h"

using namespace godot;

void RefuellingStation::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_h_planet", "h_planet"), &RefuellingStation::set_h_planet);
	ClassDB::bind_method(D_METHOD("get_h_planet"), &RefuellingStation::get_h_planet);

	ClassDB::bind_method(D_METHOD("refuel", "amount", "ship"), &RefuellingStation::refuel);
	ClassDB::bind_method(D_METHOD("upgrade_fuel", "ship", "engineers"), &RefuellingStation::upgrade_fuel);
}

RefuellingStation::RefuellingStation() {
}

RefuellingStation::~RefuellingStation() {
}

void RefuellingStation::set_h_planet(const Ref<Planet>& p_h_planet) {
	_h_planet = p_h_planet;
}

Ref<Planet> RefuellingStation::get_h_planet() const {
	return _h_planet;
}

void RefuellingStation::refuel(int32_t amount, const Ref<Spaceship>& ship) {
	// Stub, handled in MainNode
}

void RefuellingStation::upgrade_fuel(const Ref<Spaceship>& ship, int32_t engineers) {
	// Stub, handled in MainNode
}