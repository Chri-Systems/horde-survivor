#include "player.h"
#include "global.h"
#include <raymath.h>


void Player::update() {
  using namespace graphics;

  direction.x = IsKeyDown(KEY_D) - IsKeyDown(KEY_A);
  direction.y = IsKeyDown(KEY_S) - IsKeyDown(KEY_W);

  position += Vector2Normalize(direction) * speed * dt;

  if (position.x < texture_player.width/2) position.x = texture_player.width/2;
  if (position.x > window_width - texture_player.width/2) position.x = (window_width - texture_player.width/2);
  if (position.y < texture_player.height) position.y = texture_player.height;
  if (position.y > window_height - texture_player.height) position.y = (window_height - texture_player.height);

}
