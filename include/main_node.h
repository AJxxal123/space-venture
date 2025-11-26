#ifndef MAIN_NODE_H
#define MAIN_NODE_H

#include <godot_cpp/classes/node.hpp>
#include <godot_cpp/classes/control.hpp>
#include <godot_cpp/classes/label.hpp>
#include <godot_cpp/classes/button.hpp>
#include <godot_cpp/classes/line_edit.hpp>
#include <godot_cpp/classes/timer.hpp>
#include <godot_cpp/variant/typed_array.hpp>

#include "spaceship.h"
#include "region.h"
#include "planet.h"
#include "minigame.h"

using namespace godot;

class MainNode : public Node {
	GDCLASS(MainNode, Node)

private:
	Ref<Spaceship> _ship;
	TypedArray<Region> _regions;
	Control *_ui;
	Label *_text_label;
	TypedArray<Button> _option_buttons;
	LineEdit *_number_input;
	Timer *_action_timer;
	Timer *_travel_timer;
	Ref<Region> _target_region;
	Ref<Planet> _target_planet;
	String _task_type;
	String _selected_type;
	int32_t _base_time;
	int32_t _cost;
	int32_t _amount;
	Ref<Minigame> _minigame;

	enum State {
		PLANET,
		JOB_CENTRE,
		UPGRADE_STATION,
		REFUELLING_STATION,
		REPAIR_STATION,
		RESOURCE_COLLECT,
		MANAGE_RESOURCES,
		MANAGE_CREW,
		TRAVEL,
		CHOOSE_REGION,
		CHOOSE_PLANET,
		UPGRADE_CREW,
		SELECT_NUMBER_WORKERS,
		REFUEL_AMOUNT,
		ACTION_IN_PROGRESS,
		MINIGAME
	};
	State _current_state;

	void init_game();
	void update_ui();
	void clear_buttons();
	void add_button(const String& text, const Callable& callback);
	void on_option_pressed(int32_t index);
	void on_confirm_workers();
	void start_action_timer(float time, const String& task);
	void on_action_timeout();
	void start_travel();
	void on_travel_anim_complete();
	void complete_travel();
	void start_minigame(bool pirates);
	void on_minigame_ended(bool won);
	void check_unlocks();

protected:
	static void _bind_methods();

public:
	MainNode();
	~MainNode();

	void _ready() override;
	void _process(float delta) override;
};

#endif