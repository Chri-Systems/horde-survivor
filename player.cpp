#include "player.h"
#include "global.h"
#include <raymath.h>


void Player::update() {
  using namespace graphics;

  float hitbox_height = 100;
  float hitbox_width = 50;

  direction.x = IsKeyDown(KEY_D) - IsKeyDown(KEY_A);
  direction.y = IsKeyDown(KEY_S) - IsKeyDown(KEY_W);

  if (direction.x > 0) is_direction_right = true;
  if (direction.x < 0) is_direction_right = false;

  hitbox = {position.x - hitbox_width/2, position.y - hitbox_height/2, hitbox_width, hitbox_height};

  position += Vector2Normalize(direction) * speed * dt;

  if (position.x < texture_player.width/2) position.x = texture_player.width/2;
  if (position.x > window_width - texture_player.width/2) position.x = (window_width - texture_player.width/2);
  if (position.y < texture_player.height) position.y = texture_player.height;
  if (position.y > window_height - texture_player.height) position.y = (window_height - texture_player.height);

}

void Player::draw() {
  using namespace graphics;

  Rectangle dest = {
    player.position.x,
    player.position.y,
    static_cast<float>(texture_player.width) * 1.0f,
    static_cast<float>(texture_player.height) * 1.0f
  };

  if (is_direction_right) source_player.width = abs(source_player.width);
  else source_player.width = abs(source_player.width) * -1;

  DrawTexturePro(texture_player, source_player, dest, {dest.width/2, dest.height/2}, 0, WHITE);
}