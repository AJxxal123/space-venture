#ifndef SPACESHIP_H
#define SPACESHIP_H

#include <godot_cpp/classes/ref_counted.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/typed_array.hpp>

#include "crew.h"
#include "weapon.h"
#include "shield.h"
#include "region.h"
#include "planet.h"
#include "resource.h"

using namespace godot;

class Spaceship : public RefCounted {
	GDCLASS(Spaceship, RefCounted)

private:
	String _name;
	TypedArray<Crew> _crew;
	Ref<Weapon> _weapon;
	Ref<Shield> _shield;
	int32_t _equipment_lvl;
	Ref<Region> _region;
	Ref<Planet> _current_planet;
	int32_t _fuel;
	int32_t _max_fuel;
	int32_t _money;
	TypedArray<Resource> _cargo;

protected:
	static void _bind_methods();

public:
	Spaceship();
	~Spaceship();

	void set_name(const String& p_name);
	String get_name() const;

	void add_crew(const Ref<Crew>& p_crew);
	TypedArray<Crew> get_crew() const;

	void set_weapon(const Ref<Weapon>& p_weapon);
	Ref<Weapon> get_weapon() const;

	void set_shield(const Ref<Shield>& p_shield);
	Ref<Shield> get_shield() const;

	void set_equipment_lvl(int32_t p_equipment_lvl);
	int32_t get_equipment_lvl() const;

	void set_region(const Ref<Region>& p_region);
	Ref<Region> get_region() const;

	void set_current_planet(const Ref<Planet>& p_current_planet);
	Ref<Planet> get_current_planet() const;

	void set_fuel(int32_t p_fuel);
	int32_t get_fuel() const;

	void set_max_fuel(int32_t p_max_fuel);
	int32_t get_max_fuel() const;

	void set_money(int32_t p_money);
	int32_t get_money() const;

	void add_cargo(const Ref<Resource>& p_resource);
	TypedArray<Resource> get_cargo() const;

	void travel(const Ref<Region>& d_region, const Ref<Planet>& d_planet);
	void encounter_pirates(const Ref<Region>& c_region);
	void encounter_asteroids(const Ref<Region>& c_region);
	void collect_resources(const String& resource_type, int32_t miners);
	void manage_resources();

	int32_t get_resource_quantity(const String& p_type) const;
	void consume_resource(const String& p_type, int32_t amount);
	int32_t count_crew_type(const String& p_type) const;
	float get_average_rate(const String& p_type) const;
};

#endif