#ifndef RESOURCE_H
#define RESOURCE_H

#include <godot_cpp/classes/ref_counted.hpp>
#include <godot_cpp/variant/string.hpp>

using namespace godot;

class Resource : public RefCounted {
	GDCLASS(Resource, RefCounted)

private:
	String _type;
	bool _lock;
	int32_t _price;
	int32_t _min_equipment_level;
	int32_t _quantity;

protected:
	static void _bind_methods();

public:
	Resource();
	~Resource();

	void set_type(const String& p_type);
	String get_type() const;

	void set_lock(bool p_lock);
	bool get_lock() const;

	void set_price(int32_t p_price);
	int32_t get_price() const;

	void set_min_equipment_level(int32_t p_min_equipment_level);
	int32_t get_min_equipment_level() const;

	void set_quantity(int32_t p_quantity);
	int32_t get_quantity() const;
};

#endif