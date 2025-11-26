#ifndef REFUELLING_STATION_H
#define REFUELLING_STATION_H

#include <godot_cpp/classes/ref_counted.hpp>

#include "planet.h"
#include "spaceship.h"

using namespace godot;

class RefuellingStation : public RefCounted {
	GDCLASS(RefuellingStation, RefCounted)

private:
	Ref<Planet> _h_planet;

protected:
	static void _bind_methods();

public:
	RefuellingStation();
	~RefuellingStation();

	void set_h_planet(const Ref<Planet>& p_h_planet);
	Ref<Planet> get_h_planet() const;

	void refuel(int32_t amount, const Ref<Spaceship>& ship);
	void upgrade_fuel(const Ref<Spaceship>& ship, int32_t engineers);
};

#endif