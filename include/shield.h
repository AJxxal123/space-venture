#ifndef SHIELD_H
#define SHIELD_H

#include <godot_cpp/classes/ref_counted.hpp>

using namespace godot;

class Shield : public RefCounted {
	GDCLASS(Shield, RefCounted)

private:
	int32_t _lvl;
	int32_t _hp;
	int32_t _max_hp;

protected:
	static void _bind_methods();

public:
	Shield();
	~Shield();

	void set_lvl(int32_t p_lvl);
	int32_t get_lvl() const;

	void set_hp(int32_t p_hp);
	int32_t get_hp() const;

	void set_max_hp(int32_t p_max_hp);
	int32_t get_max_hp() const;
};

#endif