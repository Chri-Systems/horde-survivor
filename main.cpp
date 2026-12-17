#include <raylib.h>
#include <raymath.h>

#include "enemy.h"
#include "global.h"
#include "player.h"

int main() {
  using namespace graphics;
  InitWindow(window_width, window_height, "Horde Survivor");
  SetWindowMonitor(0);
  SetTargetFPS(180);
  SetExitKey(KEY_NULL);

  texture_player = LoadTexture("../assets/player.png");
  texture_enemy = LoadTexture("../assets/enemy.png");
  source_player = {0, 0, static_cast<float>(texture_player.width), static_cast<float>(texture_player.height)};
  source_enemy = {0, 0, static_cast<float>(texture_enemy.width), static_cast<float>(texture_enemy.height)};

  for (int i = 0; i < 20; i++) {
    Enemy e;
    e.position.x = rand() % window_width;
    e.position.y = rand() % window_height;

    global::enemies.push_back(e);
  }

  while (!WindowShouldClose()) {
    dt = GetFrameTime();

    player.update();

    for (auto &e: global::enemies) {
      e.update();
    }

    BeginDrawing();
    ClearBackground({40, 40, 40, 255});

    player.draw();

    for (auto &e: global::enemies) e.draw();

    DrawFPS(10, 10);
    EndDrawing();
  }
  CloseWindow();
}
