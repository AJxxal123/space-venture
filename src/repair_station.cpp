#include "repair_station.h"

using namespace godot;

void RepairStation::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_h_planet", "h_planet"), &RepairStation::set_h_planet);
	ClassDB::bind_method(D_METHOD("get_h_planet"), &RepairStation::get_h_planet);

	ClassDB::bind_method(D_METHOD("repair_spaceship", "ship", "engineers"), &RepairStation::repair_spaceship);
}

RepairStation::RepairStation() {
}

RepairStation::~RepairStation() {
}

void RepairStation::set_h_planet(const Ref<Planet>& p_h_planet) {
	_h_planet = p_h_planet;
}

Ref<Planet> RepairStation::get_h_planet() const {
	return _h_planet;
}

void RepairStation::repair_spaceship(const Ref<Spaceship>& ship, int32_t engineers) {
	// Stub, handled in MainNode
}