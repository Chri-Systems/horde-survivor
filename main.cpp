#include <raylib.h>
#include <raymath.h>

#include "global.h"
#include "player.h"

int main() {
  using namespace graphics;

  InitWindow(window_width, window_height, "Horde Survivor");

  Vector2 player_position = { static_cast<float>(window_width) / 2, static_cast<float>(window_height) / 2 };
  float player_speed = 300.0f;

  SetWindowMonitor(0);

  SetTargetFPS(180);

  while (!WindowShouldClose()) {
    dt = GetFrameTime();
    Vector2 player_direction = {};

    player_direction.x = IsKeyDown(KEY_D) - IsKeyDown(KEY_A);
    player_direction.y = IsKeyDown(KEY_S) - IsKeyDown(KEY_W);

    if (player_direction.x != 0 || player_direction.y != 0) {
      player_position += Vector2Normalize(player_direction) * player_speed * dt;
    }

    if (player_position.x < 20) player_position.x = 20;
    if (player_position.x > window_width - 20) player_position.x = (window_width - 20);
    if (player_position.y < 20) player_position.y = 20;
    if (player_position.y > window_height - 20) player_position.y = (window_height - 20);

    BeginDrawing();
    ClearBackground({40, 40, 40, 255});
    DrawCircleV(player_position, 10.0f, BLUE);

    EndDrawing();
  }
  CloseWindow();
}

