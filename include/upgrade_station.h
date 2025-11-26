#ifndef UPGRADE_STATION_H
#define UPGRADE_STATION_H

#include <godot_cpp/classes/ref_counted.hpp>

#include "planet.h"
#include "spaceship.h"

using namespace godot;

class UpgradeStation : public RefCounted {
	GDCLASS(UpgradeStation, RefCounted)

private:
	Ref<Planet> _h_planet;

protected:
	static void _bind_methods();

public:
	UpgradeStation();
	~UpgradeStation();

	void set_h_planet(const Ref<Planet>& p_h_planet);
	Ref<Planet> get_h_planet() const;

	void upgrade_weapon(const Ref<Spaceship>& ship, int32_t engineers);
	void upgrade_shield(const Ref<Spaceship>& ship, int32_t engineers);
	void upgrade_equipment(const Ref<Spaceship>& ship, int32_t engineers);
};

#endif