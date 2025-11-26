#ifndef WEAPON_H
#define WEAPON_H

#include <godot_cpp/classes/ref_counted.hpp>

using namespace godot;

class Weapon : public RefCounted {
	GDCLASS(Weapon, RefCounted)

private:
	int32_t _lvl;
	int32_t _dmg;

protected:
	static void _bind_methods();

public:
	Weapon();
	~Weapon();

	void set_lvl(int32_t p_lvl);
	int32_t get_lvl() const;

	void set_dmg(int32_t p_dmg);
	int32_t get_dmg() const;
};

#endif