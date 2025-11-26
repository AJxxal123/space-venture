#ifndef ENGINEER_H
#define ENGINEER_H

#include "crew.h"

using namespace godot;

class Engineer : public Crew {
	GDCLASS(Engineer, Crew)

private:
	int32_t _price;
	int32_t _work_rate;

protected:
	static void _bind_methods();

public:
	Engineer();
	~Engineer();

	void set_price(int32_t p_price);
	int32_t get_price() const;

	void set_work_rate(int32_t p_work_rate);
	int32_t get_work_rate() const;
};

#endif