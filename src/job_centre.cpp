#include "job_centre.h"

using namespace godot;

void JobCentre::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_h_planet", "h_planet"), &JobCentre::set_h_planet);
	ClassDB::bind_method(D_METHOD("get_h_planet"), &JobCentre::get_h_planet);

	ClassDB::bind_method(D_METHOD("display_available"), &JobCentre::display_available);
	ClassDB::bind_method(D_METHOD("hire_crew", "crew_member", "ship"), &JobCentre::hire_crew);
	ClassDB::bind_method(D_METHOD("upgrade_crew", "option", "ship"), &JobCentre::upgrade_crew);
}

JobCentre::JobCentre() {
}

JobCentre::~JobCentre() {
}

void JobCentre::set_h_planet(const Ref<Planet>& p_h_planet) {
	_h_planet = p_h_planet;
}

Ref<Planet> JobCentre::get_h_planet() const {
	return _h_planet;
}

void JobCentre::display_available() {
	// Stub, handled in MainNode
}

void JobCentre::hire_crew(const Ref<Crew>& crew_member, const Ref<Spaceship>& ship) {
	// Stub, handled in MainNode
}

void JobCentre::upgrade_crew(char option, const Ref<Spaceship>& ship) {
	// Stub, handled in MainNode
}