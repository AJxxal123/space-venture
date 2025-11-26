#ifndef CREW_H
#define CREW_H

#include <godot_cpp/classes/ref_counted.hpp>
#include <godot_cpp/variant/string.hpp>

using namespace godot;

class Crew : public RefCounted {
	GDCLASS(Crew, RefCounted)

private:
	int32_t _id;
	int32_t _lvl;
	String _type;

protected:
	static void _bind_methods();

public:
	Crew();
	~Crew();

	void set_id(int32_t p_id);
	int32_t get_id() const;

	void set_lvl(int32_t p_lvl);
	int32_t get_lvl() const;

	void set_type(const String& p_type);
	String get_type() const;
};

#endif