#include "bullet.h"

#include <godot_cpp/classes/engine.hpp>
#include <godot_cpp/classes/scene_tree.hpp>

using namespace godot;

void Bullet::_bind_methods() {
}

Bullet::Bullet() {
	_dmg = 0;
	_dir = 0.0f;

	CollisionShape2D *col = memnew(CollisionShape2D);
	add_child(col);
	Ref<RectangleShape2D> shape = memnew(RectangleShape2D);
	shape->set_size(Vector2(5, 5));
	col->set_shape(shape);

	ColorRect *rect = memnew(ColorRect);
	add_child(rect);
	rect->set_color(Color(1, 1, 0));
	rect->set_size(Vector2(5, 5));
}

Bullet::~Bullet() {
}

void Bullet::init(float dir, int32_t dmg) {
	_dir = dir;
	_dmg = dmg;
}

void Bullet::_process(float delta) {
	if (Engine::get_singleton()->is_editor_hint()) return;

	set_position(get_position() + Vector2(0, _dir * 300 * delta));

	Rect2 viewport = get_viewport_rect();
	if (get_position().y < 0 || get_position().y > viewport.size.y) {
		queue_free();
	}
}