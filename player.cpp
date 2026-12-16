#include "player.h"
#include "global.h"
#include <raymath.h>


void Player::update() {
  using namespace graphics;

  float hitbox_height = 100;
  float hitbox_width = 50;

  direction.x = IsKeyDown(KEY_D) - IsKeyDown(KEY_A);
  direction.y = IsKeyDown(KEY_S) - IsKeyDown(KEY_W);

  hitbox = {position.x - hitbox_width/2, position.y - hitbox_height/2, hitbox_width, hitbox_height};

  position += Vector2Normalize(direction) * speed * dt;

  if (position.x < texture_player.width/2) position.x = texture_player.width/2;
  if (position.x > window_width - texture_player.width/2) position.x = (window_width - texture_player.width/2);
  if (position.y < texture_player.height) position.y = texture_player.height;
  if (position.y > window_height - texture_player.height) position.y = (window_height - texture_player.height);

}
