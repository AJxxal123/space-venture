#include "main_node.h"

#include <godot_cpp/variant/utility_functions.hpp>
#include <godot_cpp/classes/engine.hpp>

#include "resource.h"
#include "job_centre.h"
#include "upgrade_station.h"
#include "refuelling_station.h"
#include "repair_station.h"
#include "engineer.h"
#include "miner.h"

using namespace godot;

void MainNode::_bind_methods() {
}

MainNode::MainNode() {
	_current_state = PLANET;
	_number_input = nullptr;
	_base_time = 0;
	_cost = 0;
	_amount = 0;
}

MainNode::~MainNode() {
}

void MainNode::_ready() {
	_ui = memnew(Control);
	add_child(_ui);
	_ui->set_anchors_preset(Control::PRESET_FULL_RECT);

	_text_label = memnew(Label);
	_ui->add_child(_text_label);
	_text_label->set_position(Vector2(10, 10));
	_text_label->set_size(Vector2(800, 200));
	_text_label->set_autowrap_mode(Label::AUTOWRAP_WORD_SMART);

	_action_timer = memnew(Timer);
	add_child(_action_timer);
	_action_timer->connect("timeout", callable_mp(this, &MainNode::on_action_timeout));
	_action_timer->set_one_shot(true);

	_travel_timer = memnew(Timer);
	add_child(_travel_timer);
	_travel_timer->connect("timeout", callable_mp(this, &MainNode::on_travel_anim_complete));
	_travel_timer->set_one_shot(true);

	init_game();
	update_ui();
}

void MainNode::_process(float delta) {
	if (Engine::get_singleton()->is_editor_hint()) return;
}

void MainNode::init_game() {
	// Create regions and planets
	Ref<Region> region1 = memnew(Region);
	region1->set_name("Starting Region");
	region1->set_lock(false);
	region1->set_danger_level(1);

	Ref<Planet> p1 = memnew(Planet);
	p1->set_name("Start Planet");
	Ref<Resource> res1 = memnew(Resource);
	res1->set_type("Iron");
	res1->set_price(10);
	res1->set_min_equipment_level(1);
	p1->add_resource(res1);
	p1->set_region(region1);
	p1->set_job_centre(memnew(JobCentre));
	p1->get_job_centre()->set_h_planet(p1);
	p1->set_upgrade_station(memnew(UpgradeStation));
	p1->get_upgrade_station()->set_h_planet(p1);
	p1->set_refuelling_station(memnew(RefuellingStation));
	p1->get_refuelling_station()->set_h_planet(p1);
	p1->set_repair_station(memnew(RepairStation));
	p1->get_repair_station()->set_h_planet(p1);
	region1->add_planet(p1);

	Ref<Planet> p2 = memnew(Planet);
	p2->set_name("Planet 2");
	Ref<Resource> res2 = memnew(Resource);
	res2->set_type("Copper");
	res2->set_price(15);
	res2->set_min_equipment_level(1);
	p2->add_resource(res2);
	p2->set_region(region1);
	p2->set_job_centre(memnew(JobCentre));
	p2->get_job_centre()->set_h_planet(p2);
	p2->set_upgrade_station(memnew(UpgradeStation));
	p2->get_upgrade_station()->set_h_planet(p2);
	p2->set_refuelling_station(memnew(RefuellingStation));
	p2->get_refuelling_station()->set_h_planet(p2);
	p2->set_repair_station(memnew(RepairStation));
	p2->get_repair_station()->set_h_planet(p2);
	region1->add_planet(p2);

	Ref<Planet> p3 = memnew(Planet);
	p3->set_name("Planet 3");
	Ref<Resource> res3 = memnew(Resource);
	res3->set_type("Silver");
	res3->set_price(20);
	res3->set_min_equipment_level(1);
	p3->add_resource(res3);
	p3->set_region(region1);
	p3->set_job_centre(memnew(JobCentre));
	p3->get_job_centre()->set_h_planet(p3);
	p3->set_upgrade_station(memnew(UpgradeStation));
	p3->get_upgrade_station()->set_h_planet(p3);
	p3->set_refuelling_station(memnew(RefuellingStation));
	p3->get_refuelling_station()->set_h_planet(p3);
	p3->set_repair_station(memnew(RepairStation));
	p3->get_repair_station()->set_h_planet(p3);
	region1->add_planet(p3);

	_regions.append(region1);

	Ref<Region> region2 = memnew(Region);
	region2->set_name("Second Region");
	region2->set_lock(true);
	region2->set_danger_level(2);

	Ref<Planet> p4 = memnew(Planet);
	p4->set_name("Planet 4");
	Ref<Resource> res4 = memnew(Resource);
	res4->set_type("Gold");
	res4->set_price(30);
	res4->set_min_equipment_level(2);
	p4->add_resource(res4);
	p4->set_region(region2);
	p4->set_job_centre(memnew(JobCentre));
	p4->get_job_centre()->set_h_planet(p4);
	p4->set_upgrade_station(memnew(UpgradeStation));
	p4->get_upgrade_station()->set_h_planet(p4);
	p4->set_refuelling_station(memnew(RefuellingStation));
	p4->get_refuelling_station()->set_h_planet(p4);
	p4->set_repair_station(memnew(RepairStation));
	p4->get_repair_station()->set_h_planet(p4);
	region2->add_planet(p4);

	Ref<Planet> p5 = memnew(Planet);
	p5->set_name("Planet 5");
	Ref<Resource> res5 = memnew(Resource);
	res5->set_type("Platinum");
	res5->set_price(40);
	res5->set_min_equipment_level(2);
	p5->add_resource(res5);
	p5->set_region(region2);
	p5->set_job_centre(memnew(JobCentre));
	p5->get_job_centre()->set_h_planet(p5);
	p5->set_upgrade_station(memnew(UpgradeStation));
	p5->get_upgrade_station()->set_h_planet(p5);
	p5->set_refuelling_station(memnew(RefuellingStation));
	p5->get_refuelling_station()->set_h_planet(p5);
	p5->set_repair_station(memnew(RepairStation));
	p5->get_repair_station()->set_h_planet(p5);
	region2->add_planet(p5);

	_regions.append(region2);

	Ref<Region> region3 = memnew(Region);
	region3->set_name("Final Region");
	region3->set_lock(true);
	region3->set_danger_level(3);

	Ref<Planet> p6 = memnew(Planet);
	p6->set_name("Home Planet");
	Ref<Resource> res6 = memnew(Resource);
	res6->set_type("Diamond");
	res6->set_price(50);
	res6->set_min_equipment_level(3);
	p6->add_resource(res6);
	p6->set_region(region3);
	p6->set_job_centre(memnew(JobCentre));
	p6->get_job_centre()->set_h_planet(p6);
	p6->set_upgrade_station(memnew(UpgradeStation));
	p6->get_upgrade_station()->set_h_planet(p6);
	p6->set_refuelling_station(memnew(RefuellingStation));
	p6->get_refuelling_station()->set_h_planet(p6);
	p6->set_repair_station(memnew(RepairStation));
	p6->get_repair_station()->set_h_planet(p6);
	region3->add_planet(p6);

	_regions.append(region3);

	// Spaceship
	_ship = memnew(Spaceship);
	_ship->set_name("My Ship");
	_ship->set_region(region1);
	_ship->set_current_planet(p1);
	_ship->set_fuel(100);
	_ship->set_max_fuel(100);
	_ship->set_money(500);
	Ref<Weapon> w = memnew(Weapon);
	_ship->set_weapon(w);
	Ref<Shield> s = memnew(Shield);
	_ship->set_shield(s);
	_ship->set_equipment_lvl(1);
}

void MainNode::update_ui() {
	clear_buttons();
	if (_number_input) {
		_number_input->queue_free();
		_number_input = nullptr;
	}

	String status = "Ship Status: Fuel " + String::num(_ship->get_fuel()) + "/" + String::num(_ship->get_max_fuel()) + " Money " + String::num(_ship->get_money()) + "\n";
	status += "Weapon Lvl " + String::num(_ship->get_weapon()->get_lvl()) + " Shield " + String::num(_ship->get_shield()->get_hp()) + "/" + String::num(_ship->get_shield()->get_max_hp()) + " Equipment Lvl " + String::num(_ship->get_equipment_lvl()) + "\n";

	_text_label->set_text(status);

	switch (_current_state) {
		case PLANET:
			_text_label->set_text(_text_label->get_text() + "You are on " + _ship->get_current_planet()->get_name() + ". What do you want to do?");
			add_button("Job Centre", callable_mp(this, &MainNode::on_option_pressed).bind(static_cast<int32_t>(PLANET)));
			add_button("Upgrade Station", callable_mp(this, &MainNode::on_option_pressed).bind(static_cast<int32_t>(UPGRADE_STATION)));
			add_button("Refuelling Station", callable_mp(this, &MainNode::on_option_pressed).bind(static_cast<int32_t>(REFUELLING_STATION)));
			add_button("Repair Station", callable_mp(this, &MainNode::on_option_pressed).bind(static_cast<int32_t>(REPAIR_STATION)));
			add_button("Collect Resources", callable_mp(this, &MainNode::on_option_pressed).bind(static_cast<int32_t>(RESOURCE_COLLECT)));
			add_button("Manage Resources", callable_mp(this, &MainNode::on_option_pressed).bind(static_cast<int32_t>(MANAGE_RESOURCES)));
			add_button("Manage Crew", callable_mp(this, &MainNode::on_option_pressed).bind(static_cast<int32_t>(MANAGE_CREW)));
			add_button("Travel", callable_mp(this, &MainNode::on_option_pressed).bind(static_cast<int32_t>(TRAVEL)));
			break;
		case JOB_CENTRE:
			_text_label->set_text(_text_label->get_text() + "Job Centre. Hire or upgrade crew.");
			add_button("Hire Miner (50 money)", callable_mp(this, &MainNode::on_option_pressed).bind(0));
			add_button("Hire Engineer (50 money", callable_mp(this, &MainNode::on_option_pressed).bind(1));
			add_button("Upgrade Miners", callable_mp(this, &MainNode::on_option_pressed).bind(2));
			add_button("Upgrade Engineers", callable_mp(this, &MainNode::on_option_pressed).bind(3));
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(4));
			break;
		case UPGRADE_STATION:
			_text_label->set_text(_text_label->get_text() + "Upgrade Station.");
			add_button("Upgrade Weapon", callable_mp(this, &MainNode::on_option_pressed).bind(0));
			add_button("Upgrade Shield", callable_mp(this, &MainNode::on_option_pressed).bind(1));
			add_button("Upgrade Equipment", callable_mp(this, &MainNode::on_option_pressed).bind(2));
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(3));
			break;
		case REFUELLING_STATION:
			_text_label->set_text(_text_label->get_text() + "Refuelling Station.");
			add_button("Refuel", callable_mp(this, &MainNode::on_option_pressed).bind(0));
			add_button("Upgrade Fuel Capacity", callable_mp(this, &MainNode::on_option_pressed).bind(1));
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(2));
			break;
		case REPAIR_STATION:
			_text_label->set_text(_text_label->get_text() + "Repair Station.");
			add_button("Repair", callable_mp(this, &MainNode::on_option_pressed).bind(0));
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(1));
			break;
		case RESOURCE_COLLECT:
			_text_label->set_text(_text_label->get_text() + "Available resources:");
			TypedArray<Resource> res = _ship->get_current_planet()->get_resources();
			for (int32_t i = 0; i < res.size(); i++) {
				Ref<Resource> r = res[i];
				if (_ship->get_equipment_lvl() >= r->get_min_equipment_level() && !r->get_lock()) {
					add_button(r->get_type(), callable_mp(this, &MainNode::on_option_pressed).bind(i));
				}
			}
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(res.size()));
			break;
		case MANAGE_RESOURCES:
			_text_label->set_text(_text_label->get_text() + "Cargo:");
			// For simplicity, list unique types
			TypedArray<String> types;
			for (int32_t i = 0; i < _ship->get_cargo().size(); i++) {
				String t = _ship->get_cargo()[i]->get_type();
				if (!types.has(t)) types.append(t);
			}
			for (int32_t i = 0; i < types.size(); i++) {
				String t = types[i];
				int32_t q = _ship->get_resource_quantity(t);
				_text_label->set_text(_text_label->get_text() + "\n" + t + ": " + String::num(q));
				add_button("Sell all " + t, callable_mp(this, &MainNode::on_option_pressed).bind(i));
			}
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(types.size()));
			break;
		case MANAGE_CREW:
			_text_label->set_text(_text_label->get_text() + "Crew:");
			TypedArray<Crew> crew = _ship->get_crew();
			for (int32_t i = 0; i < crew.size(); i++) {
				Ref<Crew> c = crew[i];
				_text_label->set_text(_text_label->get_text() + "\nID: " + String::num(c->get_id()) + " Type: " + c->get_type() + " Lvl: " + String::num(c->get_lvl()));
				add_button("Fire ID " + String::num(c->get_id()), callable_mp(this, &MainNode::on_option_pressed).bind(i));
			}
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(crew.size()));
			break;
		case TRAVEL:
			_current_state = CHOOSE_REGION;
			update_ui();
			break;
		case CHOOSE_REGION:
			_text_label->set_text(_text_label->get_text() + "Choose region:");
			for (int32_t i = 0; i < _regions.size(); i++) {
				Ref<Region> r = _regions[i];
				if (!r->get_lock()) {
					add_button(r->get_name(), callable_mp(this, &MainNode::on_option_pressed).bind(i));
				}
			}
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(_regions.size()));
			break;
		case CHOOSE_PLANET:
			_text_label->set_text(_text_label->get_text() + "Choose planet in " + _target_region->get_name() + ":");
			TypedArray<Planet> planets = _target_region->get_planets();
			for (int32_t i = 0; i < planets.size(); i++) {
				Ref<Planet> p = planets[i];
				if (p != _ship->get_current_planet() || _target_region != _ship->get_region()) {
					add_button(p->get_name(), callable_mp(this, &MainNode::on_option_pressed).bind(i));
				}
			}
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(planets.size()));
			break;
		case SELECT_NUMBER_WORKERS:
			_text_label->set_text(_text_label->get_text() + "How many " + (_task_type == "collect" ? "miners" : "engineers") + "?");
			_number_input = memnew(LineEdit);
			_ui->add_child(_number_input);
			_number_input->set_position(Vector2(10, 250));
			add_button("Confirm", callable_mp(this, &MainNode::on_confirm_workers));
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(0));
			break;
		case REFUEL_AMOUNT:
			_text_label->set_text(_text_label->get_text() + "How much fuel (cost 1 per unit)? Max " + String::num(_ship->get_max_fuel() - _ship->get_fuel()));
			_number_input = memnew(LineEdit);
			_ui->add_child(_number_input);
			_number_input->set_position(Vector2(10, 250));
			add_button("Confirm", callable_mp(this, &MainNode::on_option_pressed).bind(0));
			add_button("Back", callable_mp(this, &MainNode::on_option_pressed).bind(1));
			break;
		case ACTION_IN_PROGRESS:
			_text_label->set_text(_text_label->get_text() + _task_type + " in progress...");
			break;
		default:
			break;
	}
}

void MainNode::clear_buttons() {
	for (int32_t i = 0; i < _option_buttons.size(); i++) {
		_option_buttons[i]->queue_free();
	}
	_option_buttons.clear();
}

void MainNode::add_button(const String& text, const Callable& callback) {
	Button *btn = memnew(Button);
	_ui->add_child(btn);
	btn->set_text(text);
	btn->set_position(Vector2(10, 300 + _option_buttons.size() * 40));
	btn->connect("pressed", callback);
	_option_buttons.append(btn);
}

void MainNode::on_option_pressed(int32_t index) {
	switch (_current_state) {
		case PLANET:
			if (index == static_cast<int32_t>(JOB_CENTRE)) _current_state = JOB_CENTRE;
			else if (index == static_cast<int32_t>(UPGRADE_STATION)) _current_state = UPGRADE_STATION;
			else if (index == static_cast<int32_t>(REFUELLING_STATION)) _current_state = REFUELLING_STATION;
			else if (index == static_cast<int32_t>(REPAIR_STATION)) _current_state = REPAIR_STATION;
			else if (index == static_cast<int32_t>(RESOURCE_COLLECT)) _current_state = RESOURCE_COLLECT;
			else if (index == static_cast<int32_t>(MANAGE_RESOURCES)) _current_state = MANAGE_RESOURCES;
			else if (index == static_cast<int32_t>(MANAGE_CREW)) _current_state = MANAGE_CREW;
			else if (index == static_cast<int32_t>(TRAVEL)) _current_state = CHOOSE_REGION;
			break;
		case JOB_CENTRE:
			if (index == 0) {
				if (_ship->get_money() >= 50) {
					Ref<Miner> m = memnew(Miner);
					m->set_id(_ship->get_crew().size() + 1);
					_ship->add_crew(m);
					_ship->set_money(_ship->get_money() - 50);
				}
			} else if (index == 1) {
				if (_ship->get_money() >= 50) {
					Ref<Engineer> e = memnew(Engineer);
					e->set_id(_ship->get_crew().size() + 1);
					_ship->add_crew(e);
					_ship->set_money(_ship->get_money() - 50);
				}
			} else if (index == 2) {
				int32_t count = _ship->count_crew_type("miner");
				if (_ship->get_money() >= 100 * count) {
					_ship->set_money(_ship->get_money() - 100 * count);
					for (int32_t i = 0; i < _ship->get_crew().size(); i++) {
						Ref<Crew> c = _ship->get_crew()[i];
						if (c->get_type() == "miner") {
							c->set_lvl(c->get_lvl() + 1);
							Ref<Miner> m = Object::cast_to<Miner>(c.ptr());
							m->set_mine_rate(m->get_mine_rate() + 1);
						}
					}
				}
			} else if (index == 3) {
				int32_t count = _ship->count_crew_type("engineer");
				if (_ship->get_money() >= 100 * count) {
					_ship->set_money(_ship->get_money() - 100 * count);
					for (int32_t i = 0; i < _ship->get_crew().size(); i++) {
						Ref<Crew> c = _ship->get_crew()[i];
						if (c->get_type() == "engineer") {
							c->set_lvl(c->get_lvl() + 1);
							Ref<Engineer> e = Object::cast_to<Engineer>(c.ptr());
							e->set_work_rate(e->get_work_rate() + 1);
						}
					}
				}
			} else if (index == 4) _current_state = PLANET;
			break;
		case UPGRADE_STATION:
			if (index == 0) {
				_task_type = "upgrade_weapon";
				int32_t next_lvl = _ship->get_weapon()->get_lvl() + 1;
				if (next_lvl == 2) {
					_selected_type = "Iron";
					_cost = 5;
				} else if (next_lvl == 3) {
					_selected_type = "Copper";
					_cost = 10;
				} else {
					_text_label->set_text("Max level reached");
					return;
				}
				if (_ship->get_resource_quantity(_selected_type) < _cost) {
					_text_label->set_text("Not enough " + _selected_type);
					return;
				}
				_current_state = SELECT_NUMBER_WORKERS;
				_base_time = 20;
			} else if (index == 1) {
				_task_type = "upgrade_shield";
				int32_t next_lvl = _ship->get_shield()->get_lvl() + 1;
				if (next_lvl == 2) {
					_selected_type = "Silver";
					_cost = 5;
				} else if (next_lvl == 3) {
					_selected_type = "Gold";
					_cost = 10;
				} else {
					_text_label->set_text("Max level reached");
					return;
				}
				if (_ship->get_resource_quantity(_selected_type) < _cost) {
					_text_label->set_text("Not enough " + _selected_type);
					return;
				}
				_current_state = SELECT_NUMBER_WORKERS;
				_base_time = 20;
			} else if (index == 2) {
				_task_type = "upgrade_equipment";
				int32_t next_lvl = _ship->get_equipment_lvl() + 1;
				if (next_lvl == 2) {
					_selected_type = "Platinum";
					_cost = 5;
				} else if (next_lvl == 3) {
					_selected_type = "Diamond";
					_cost = 10;
				} else {
					_text_label->set_text("Max level reached");
					return;
				}
				if (_ship->get_resource_quantity(_selected_type) < _cost) {
					_text_label->set_text("Not enough " + _selected_type);
					return;
				}
				_current_state = SELECT_NUMBER_WORKERS;
				_base_time = 20;
			} else if (index == 3) _current_state = PLANET;
			break;
		case REFUELLING_STATION:
			if (index == 0) {
				_current_state = REFUEL_AMOUNT;
			} else if (index == 1) {
				_task_type = "upgrade_fuel";
				_selected_type = "Gold";
				_cost = 5;
				if (_ship->get_resource_quantity(_selected_type) < _cost) {
					_text_label->set_text("Not enough " + _selected_type);
					return;
				}
				_current_state = SELECT_NUMBER_WORKERS;
				_base_time = 20;
			} else if (index == 2) _current_state = PLANET;
			break;
		case REFUEL_AMOUNT:
			if (index == 0) {
				int32_t amount = _number_input->get_text().to_int();
				int32_t max_amount = _ship->get_max_fuel() - _ship->get_fuel();
				if (amount > 0 && amount <= max_amount && _ship->get_money() >= amount) {
					_ship->set_fuel(_ship->get_fuel() + amount);
					_ship->set_money(_ship->get_money() - amount);
				}
				_current_state = REFUELLING_STATION;
			} else if (index == 1) _current_state = REFUELLING_STATION;
			break;
		case REPAIR_STATION:
			if (index == 0) {
				if (_ship->get_shield()->get_hp() == _ship->get_shield()->get_max_hp()) {
					_text_label->set_text("No need for repair");
					return;
				}
				_task_type = "repair";
				_base_time = _ship->get_shield()->get_max_hp() - _ship->get_shield()->get_hp();
				_cost = _base_time; // cost 1 per hp
				if (_ship->get_money() < _cost) {
					_text_label->set_text("Not enough money");
					return;
				}
				_current_state = SELECT_NUMBER_WORKERS;
			} else if (index == 1) _current_state = PLANET;
			break;
		case RESOURCE_COLLECT:
			if (index < _ship->get_current_planet()->get_resources().size()) {
				Ref<Resource> r = _ship->get_current_planet()->get_resources()[index];
				_selected_type = r->get_type();
				_task_type = "collect";
				_base_time = 10;
				_amount = 5;
				_current_state = SELECT_NUMBER_WORKERS;
			} else {
				_current_state = PLANET;
			}
			break;
		case MANAGE_RESOURCES:
			if (index < _ship->get_cargo().size()) {
				String t = Object::cast_to<Resource>(_ship->get_cargo()[index])->get_type();
				int32_t q = _ship->get_resource_quantity(t);
				int32_t price = Object::cast_to<Resource>(_ship->get_cargo()[index])->get_price();
				_ship->set_money(_ship->get_money() + q * price);
				_ship->consume_resource(t, q);
			} else {
				_current_state = PLANET;
			}
			break;
		case MANAGE_CREW:
			if (index < _ship->get_crew().size()) {
				_ship->get_crew().remove_at(index);
			} else {
				_current_state = PLANET;
			}
			break;
		case CHOOSE_REGION:
			if (index < _regions.size()) {
				_target_region = _regions[index];
				_current_state = CHOOSE_PLANET;
			} else {
				_current_state = PLANET;
			}
			break;
		case CHOOSE_PLANET:
			if (index < _target_region->get_planets().size()) {
				_target_planet = _target_region->get_planets()[index];
				start_travel();
			} else {
				_current_state = CHOOSE_REGION;
			}
			break;
		default:
			break;
	}
	update_ui();
}

void MainNode::on_confirm_workers() {
	int32_t num = _number_input->get_text().to_int();
	String crew_type = _task_type == "collect" ? "miner" : "engineer";
	int32_t max_num = _ship->count_crew_type(crew_type);
	if (num < 1 || num > max_num) {
		_text_label->set_text("Invalid number");
		return;
	}
	float avg_rate = _ship->get_average_rate(crew_type);
	float time = static_cast<float>(_base_time) / (num * avg_rate);
	start_action_timer(time, _task_type);
}

void MainNode::start_action_timer(float time, const String& task) {
	_current_state = ACTION_IN_PROGRESS;
	_task_type = task;
	_action_timer->set_wait_time(time);
	_action_timer->start();
	update_ui();
}

void MainNode::on_action_timeout() {
	if (_task_type.begins_with("upgrade_")) {
		_ship->consume_resource(_selected_type, _cost);
		if (_task_type == "upgrade_weapon") {
			int32_t lvl = _ship->get_weapon()->get_lvl() + 1;
			_ship->get_weapon()->set_lvl(lvl);
			_ship->get_weapon()->set_dmg(lvl * 10);
		} else if (_task_type == "upgrade_shield") {
			int32_t lvl = _ship->get_shield()->get_lvl() + 1;
			_ship->get_shield()->set_lvl(lvl);
			_ship->get_shield()->set_max_hp(lvl * 100);
			_ship->get_shield()->set_hp(lvl * 100);
		} else if (_task_type == "upgrade_equipment") {
			_ship->set_equipment_lvl(_ship->get_equipment_lvl() + 1);
		} else if (_task_type == "upgrade_fuel") {
			_ship->set_max_fuel(_ship->get_max_fuel() + 50);
		}
		check_unlocks();
	} else if (_task_type == "repair") {
		_ship->set_money(_ship->get_money() - _cost);
		_ship->get_shield()->set_hp(_ship->get_shield()->get_max_hp());
	} else if (_task_type == "collect") {
		Ref<Resource> res = memnew(Resource);
		res->set_type(_selected_type);
		res->set_quantity(_amount);
		_ship->add_cargo(res);
	}
	_current_state = PLANET;
	update_ui();
}

void MainNode::start_travel() {
	int32_t fuel_cost = 10;
	if (_ship->get_fuel() < fuel_cost) {
		_text_label->set_text("Not enough fuel");
		_current_state = PLANET;
		update_ui();
		return;
	}
	_ship->set_fuel(_ship->get_fuel() - fuel_cost);
	_text_label->set_text("Traveling...");
	_travel_timer->set_wait_time(3.0);
	_travel_timer->start();
}

void MainNode::on_travel_anim_complete() {
	int32_t threat = _ship->get_region()->generate_threat();
	if (threat > 0) {
		start_minigame(threat == 1);
	} else {
		complete_travel();
	}
}

void MainNode::complete_travel() {
	_ship->set_region(_target_region);
	_ship->set_current_planet(_target_planet);
	if (_target_planet->get_name() == "Home Planet") {
		_text_label->set_text("You have reached home! Game Won!");
	} else {
		_current_state = PLANET;
		update_ui();
	}
}

void MainNode::start_minigame(bool pirates) {
	_ui->set_visible(false);
	_minigame = memnew(Minigame);
	add_child(_minigame.ptr());
	_minigame->start(pirates, _ship->get_region()->get_danger_level(), _ship, callable_mp(this, &MainNode::on_minigame_ended));
}

void MainNode::on_minigame_ended(bool won) {
	_ui->set_visible(true);
	if (won) {
		complete_travel();
	} else {
		if (_ship->get_cargo().size() > 0) {
			_ship->get_cargo().remove_at(UtilityFunctions::randi() % _ship->get_cargo().size());
		}
	}
	_current_state = PLANET;
	update_ui();
}

void MainNode::check_unlocks() {
	if (_regions[1]->get_lock() && _ship->get_weapon()->get_lvl() >= 2 && _ship->get_shield()->get_lvl() >= 2 && _ship->get_equipment_lvl() >= 1) {
		_regions[1]->set_lock(false);
		_text_label->set_text(_text_label->get_text() + "\nSecond Region unlocked!");
	}
	if (_regions[2]->get_lock() && _ship->get_weapon()->get_lvl() >= 3 && _ship->get_shield()->get_lvl() >= 3 && _ship->get_equipment_lvl() >= 2) {
		_regions[2]->set_lock(false);
		_text_label->set_text(_text_label->get_text() + "\nFinal Region unlocked!");
	}
}