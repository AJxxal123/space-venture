#include "register_types.h"

#include "resource.h"
#include "shield.h"
#include "weapon.h"
#include "crew.h"
#include "miner.h"
#include "engineer.h"
#include "spaceship.h"
#include "region.h"
#include "planet.h"
#include "job_centre.h"
#include "upgrade_station.h"
#include "refuelling_station.h"
#include "repair_station.h"
#include "pirate.h"
#include "asteroid.h"
#include "bullet.h"
#include "player_ship.h"
#include "enemy.h"
#include "minigame.h"
#include "main_node.h"

using namespace godot;

void initialize_space_venture(ModuleInitializationLevel p_level) {
	if (p_level != MODULE_INITIALIZATION_LEVEL_SCENE) {
		return;
	}

	ClassDB::register_class<Resource>();
	ClassDB::register_class<Shield>();
	ClassDB::register_class<Weapon>();
	ClassDB::register_class<Crew>();
	ClassDB::register_class<Miner>();
	ClassDB::register_class<Engineer>();
	ClassDB::register_class<Spaceship>();
	ClassDB::register_class<Region>();
	ClassDB::register_class<Planet>();
	ClassDB::register_class<JobCentre>();
	ClassDB::register_class<UpgradeStation>();
	ClassDB::register_class<RefuellingStation>();
	ClassDB::register_class<RepairStation>();
	ClassDB::register_class<Pirate>();
	ClassDB::register_class<Asteroid>();
	ClassDB::register_class<Bullet>();
	ClassDB::register_class<PlayerShip>();
	ClassDB::register_class<Enemy>();
	ClassDB::register_class<Minigame>();
	ClassDB::register_class<MainNode>();
}

void uninitialize_space_venture(ModuleInitializationLevel p_level) {
	if (p_level != MODULE_INITIALIZATION_LEVEL_SCENE) {
		return;
	}
}

extern "C" {
GDExtensionBool GDE_EXPORT space_venture_library_init(GDExtensionInterfaceGetProcAddress p_get_proc_address, GDExtensionClassLibraryPtr p_library, GDExtensionInitialization *r_initialization) {
	GDExtensionBinding::InitObject init_obj(p_get_proc_address, p_library, r_initialization);
	init_obj.register_initializer(initialize_space_venture);
	init_obj.register_terminator(uninitialize_space_venture);
	init_obj.set_minimum_library_initialization_level(MODULE_INITIALIZATION_LEVEL_SCENE);
	return init_obj.init();
}
}