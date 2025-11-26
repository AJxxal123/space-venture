#ifndef PLANET_H
#define PLANET_H

#include <godot_cpp/classes/ref_counted.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/typed_array.hpp>

#include "region.h"
#include "resource.h"
#include "job_centre.h"
#include "upgrade_station.h"
#include "refuelling_station.h"
#include "repair_station.h"
#include "spaceship.h"

using namespace godot;

class Planet : public RefCounted {
	GDCLASS(Planet, RefCounted)

private:
	String _name;
	Ref<Region> _region;
	TypedArray<Resource> _resources;
	Ref<RepairStation> _repair_station;
	Ref<UpgradeStation> _upgrade_station;
	Ref<RefuellingStation> _refuelling_station;
	Ref<JobCentre> _job_centre;

protected:
	static void _bind_methods();

public:
	Planet();
	~Planet();

	void set_name(const String& p_name);
	String get_name() const;

	void set_region(const Ref<Region>& p_region);
	Ref<Region> get_region() const;

	void add_resource(const Ref<Resource>& p_resource);
	TypedArray<Resource> get_resources() const;

	void set_repair_station(const Ref<RepairStation>& p_repair_station);
	Ref<RepairStation> get_repair_station() const;

	void set_upgrade_station(const Ref<UpgradeStation>& p_upgrade_station);
	Ref<UpgradeStation> get_upgrade_station() const;

	void set_refuelling_station(const Ref<RefuellingStation>& p_refuelling_station);
	Ref<RefuellingStation> get_refuelling_station() const;

	void set_job_centre(const Ref<JobCentre>& p_job_centre);
	Ref<JobCentre> get_job_centre() const;

	void display_options();
	void refuel(int32_t f);
	void repair_ship(const Ref<Spaceship>& ship, int32_t engineers);
	void upgrade_ship(const Ref<Spaceship>& ship, int32_t engineers);
	void manage_crew(const Ref<Spaceship>& ship);
};

#endif