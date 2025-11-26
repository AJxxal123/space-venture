#ifndef REPAIR_STATION_H
#define REPAIR_STATION_H

#include <godot_cpp/classes/ref_counted.hpp>

#include "planet.h"
#include "spaceship.h"

using namespace godot;

class RepairStation : public RefCounted {
	GDCLASS(RepairStation, RefCounted)

private:
	Ref<Planet> _h_planet;

protected:
	static void _bind_methods();

public:
	RepairStation();
	~RepairStation();

	void set_h_planet(const Ref<Planet>& p_h_planet);
	Ref<Planet> get_h_planet() const;

	void repair_spaceship(const Ref<Spaceship>& ship, int32_t engineers);
};

#endif