#include "planet.h"

using namespace godot;

void Planet::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_name", "name"), &Planet::set_name);
	ClassDB::bind_method(D_METHOD("get_name"), &Planet::get_name);
	ClassDB::add_property("Planet", PropertyInfo(Variant::STRING, "name"), "set_name", "get_name");

	ClassDB::bind_method(D_METHOD("set_region", "region"), &Planet::set_region);
	ClassDB::bind_method(D_METHOD("get_region"), &Planet::get_region);

	ClassDB::bind_method(D_METHOD("add_resource", "resource"), &Planet::add_resource);
	ClassDB::bind_method(D_METHOD("get_resources"), &Planet::get_resources);

	ClassDB::bind_method(D_METHOD("set_repair_station", "repair_station"), &Planet::set_repair_station);
	ClassDB::bind_method(D_METHOD("get_repair_station"), &Planet::get_repair_station);

	ClassDB::bind_method(D_METHOD("set_upgrade_station", "upgrade_station"), &Planet::set_upgrade_station);
	ClassDB::bind_method(D_METHOD("get_upgrade_station"), &Planet::get_upgrade_station);

	ClassDB::bind_method(D_METHOD("set_refuelling_station", "refuelling_station"), &Planet::set_refuelling_station);
	ClassDB::bind_method(D_METHOD("get_refuelling_station"), &Planet::get_refuelling_station);

	ClassDB::bind_method(D_METHOD("set_job_centre", "job_centre"), &Planet::set_job_centre);
	ClassDB::bind_method(D_METHOD("get_job_centre"), &Planet::get_job_centre);

	ClassDB::bind_method(D_METHOD("display_options"), &Planet::display_options);
	ClassDB::bind_method(D_METHOD("refuel", "f"), &Planet::refuel);
	ClassDB::bind_method(D_METHOD("repair_ship", "ship", "engineers"), &Planet::repair_ship);
	ClassDB::bind_method(D_METHOD("upgrade_ship", "ship", "engineers"), &Planet::upgrade_ship);
	ClassDB::bind_method(D_METHOD("manage_crew", "ship"), &Planet::manage_crew);
}

Planet::Planet() {
}

Planet::~Planet() {
}

void Planet::set_name(const String& p_name) {
	_name = p_name;
}

String Planet::get_name() const {
	return _name;
}

void Planet::set_region(const Ref<Region>& p_region) {
	_region = p_region;
}

Ref<Region> Planet::get_region() const {
	return _region;
}

void Planet::add_resource(const Ref<Resource>& p_resource) {
	_resources.append(p_resource);
}

TypedArray<Resource> Planet::get_resources() const {
	return _resources;
}

void Planet::set_repair_station(const Ref<RepairStation>& p_repair_station) {
	_repair_station = p_repair_station;
}

Ref<RepairStation> Planet::get_repair_station() const {
	return _repair_station;
}

void Planet::set_upgrade_station(const Ref<UpgradeStation>& p_upgrade_station) {
	_upgrade_station = p_upgrade_station;
}

Ref<UpgradeStation> Planet::get_upgrade_station() const {
	return _upgrade_station;
}

void Planet::set_refuelling_station(const Ref<RefuellingStation>& p_refuelling_station) {
	_refuelling_station = p_refuelling_station;
}

Ref<RefuellingStation> Planet::get_refuelling_station() const {
	return _refuelling_station;
}

void Planet::set_job_centre(const Ref<JobCentre>& p_job_centre) {
	_job_centre = p_job_centre;
}

Ref<JobCentre> Planet::get_job_centre() const {
	return _job_centre;
}

void Planet::display_options() {
	// Stub, handled in MainNode
}

void Planet::refuel(int32_t f) {
	// Stub, handled in MainNode
}

void Planet::repair_ship(const Ref<Spaceship>& ship, int32_t engineers) {
	// Stub, handled in MainNode
}

void Planet::upgrade_ship(const Ref<Spaceship>& ship, int32_t engineers) {
	// Stub, handled in MainNode
}

void Planet::manage_crew(const Ref<Spaceship>& ship) {
	// Stub, handled in MainNode
}