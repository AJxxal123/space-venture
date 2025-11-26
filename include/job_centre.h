#ifndef JOB_CENTRE_H
#define JOB_CENTRE_H

#include <godot_cpp/classes/ref_counted.hpp>

#include "planet.h"
#include "crew.h"
#include "spaceship.h"

using namespace godot;

class JobCentre : public RefCounted {
	GDCLASS(JobCentre, RefCounted)

private:
	Ref<Planet> _h_planet;

protected:
	static void _bind_methods();

public:
	JobCentre();
	~JobCentre();

	void set_h_planet(const Ref<Planet>& p_h_planet);
	Ref<Planet> get_h_planet() const;

	void display_available();
	void hire_crew(const Ref<Crew>& crew_member, const Ref<Spaceship>& ship);
	void upgrade_crew(char option, const Ref<Spaceship>& ship);
};

#endif