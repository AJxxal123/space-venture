#ifndef ASTEROID_H
#define ASTEROID_H

#include <godot_cpp/classes/ref_counted.hpp>

using namespace godot;

class Asteroid : public RefCounted {
	GDCLASS(Asteroid, RefCounted)

private:
	int32_t _hp;
	int32_t _dmg;
	int32_t _lvl;

protected:
	static void _bind_methods();

public:
	Asteroid();
	~Asteroid();

	void set_hp(int32_t p_hp);
	int32_t get_hp() const;

	void set_dmg(int32_t p_dmg);
	int32_t get_dmg() const;

	void set_lvl(int32_t p_lvl);
	int32_t get_lvl() const;
};

#endif