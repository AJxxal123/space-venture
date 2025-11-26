#ifndef MINER_H
#define MINER_H

#include "crew.h"

using namespace godot;

class Miner : public Crew {
	GDCLASS(Miner, Crew)

private:
	int32_t _price;
	int32_t _mine_rate;

protected:
	static void _bind_methods();

public:
	Miner();
	~Miner();

	void set_price(int32_t p_price);
	int32_t get_price() const;

	void set_mine_rate(int32_t p_mine_rate);
	int32_t get_mine_rate() const;
};

#endif