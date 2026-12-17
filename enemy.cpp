#include "enemy.h"

#include <iostream>
#include <ostream>

#include "global.h"


void Enemy::update() {
  float side = 15;

  direction = Vector2Normalize(Vector2Subtract(player.position, position));
  hitbox = {position.x - side/2, position.y - side/2, side, side};

  Vector2 future_pos = position + Vector2Scale(direction, speed * graphics::dt);
  Rectangle future_hitbox_x = {future_pos.x - side/2, position.y - side/2, side, side};
  Rectangle future_hitbox_y = {position.x - side/2, future_pos.y - side/2, side, side};

  for (const auto& e: global::enemies) {
    if (e.position == position) continue;
    if (Vector2Distance(position, e.position) > side + 20) continue;

    if (CheckCollisionRecs(future_hitbox_x, e.hitbox)) {
      if (abs(future_pos.x - e.position.x) < abs(position.x - e.position.x)) direction.x = 0;
    }
    if (CheckCollisionRecs(future_hitbox_y, e.hitbox)) {
      if (abs(future_pos.y - e.position.y) < abs(position.y - e.position.y)) direction.y = 0;
    }

  }

  direction = Vector2Normalize(direction);
  if (direction.x > 0) is_direction_right = true;
  if (direction.x < 0) is_direction_right = false;

  position += Vector2Scale(direction,speed * graphics::dt);

}

void Enemy::draw() {
  using namespace graphics;

  Rectangle dest = {
    position.x,
    position.y,
    static_cast<float>(texture_enemy.width) * 1.3f,
    static_cast<float>(texture_enemy.height) * 1.3f
  };

  if (is_direction_right) source_enemy.width = abs(source_enemy.width);
  else source_enemy.width = abs(source_enemy.width) * -1;

  DrawTexturePro(texture_enemy, source_enemy, dest, {dest.width/2, dest.height/2}, 0, WHITE);

  /*
  DrawLine(position.x,
    position.y,
    position.x + direction.x * 40,
    position.y + direction.y * 40,
    YELLOW);
    */

  // DrawRectangleLinesEx(hitbox, 1, BLUE);
}
