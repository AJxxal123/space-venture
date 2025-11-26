#include "upgrade_station.h"

using namespace godot;

void UpgradeStation::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_h_planet", "h_planet"), &UpgradeStation::set_h_planet);
	ClassDB::bind_method(D_METHOD("get_h_planet"), &UpgradeStation::get_h_planet);

	ClassDB::bind_method(D_METHOD("upgrade_weapon", "ship", "engineers"), &UpgradeStation::upgrade_weapon);
	ClassDB::bind_method(D_METHOD("upgrade_shield", "ship", "engineers"), &UpgradeStation::upgrade_shield);
	ClassDB::bind_method(D_METHOD("upgrade_equipment", "ship", "engineers"), &UpgradeStation::upgrade_equipment);
}

UpgradeStation::UpgradeStation() {
}

UpgradeStation::~UpgradeStation() {
}

void UpgradeStation::set_h_planet(const Ref<Planet>& p_h_planet) {
	_h_planet = p_h_planet;
}

Ref<Planet> UpgradeStation::get_h_planet() const {
	return _h_planet;
}

void UpgradeStation::upgrade_weapon(const Ref<Spaceship>& ship, int32_t engineers) {
	// Stub, handled in MainNode
}

void UpgradeStation::upgrade_shield(const Ref<Spaceship>& ship, int32_t engineers) {
	// Stub, handled in MainNode
}

void UpgradeStation::upgrade_equipment(const Ref<Spaceship>& ship, int32_t engineers) {
	// Stub, handled in MainNode
}