#include "enemy.h"
#include "global.h"

void Enemy::update() {
  direction = Vector2Normalize(Vector2Subtract(player.position, position));
  position += Vector2Scale(direction,speed * graphics::dt);
}

void Enemy::draw() {
  using namespace graphics;

  Rectangle dest = {position.x, position.y, static_cast<float>(texture_enemy.width) * 1.3f, static_cast<float>(texture_enemy.height) * 1.3f};
  DrawTexturePro(texture_enemy, source_enemy, dest, {dest.width/2, dest.height/2}, 0, WHITE);

}
