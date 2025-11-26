#ifndef REGION_H
#define REGION_H

#include <godot_cpp/classes/ref_counted.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/typed_array.hpp>

#include "planet.h"

using namespace godot;

class Region : public RefCounted {
	GDCLASS(Region, RefCounted)

private:
	String _name;
	TypedArray<Planet> _planets;
	bool _lock;
	int32_t _danger_level;

protected:
	static void _bind_methods();

public:
	Region();
	~Region();

	void set_name(const String& p_name);
	String get_name() const;

	void add_planet(const Ref<Planet>& p_planet);
	TypedArray<Planet> get_planets() const;

	void set_lock(bool p_lock);
	bool get_lock() const;

	void set_danger_level(int32_t p_danger_level);
	int32_t get_danger_level() const;

	int32_t generate_threat();
	void generate_sky();
};

#endif