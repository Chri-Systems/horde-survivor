#include <raylib.h>
#include <raymath.h>

#include "global.h"
#include "player.h"

int main() {
  using namespace graphics;
  InitWindow(window_width, window_height, "Horde Survivor");
  SetWindowMonitor(0);
  SetTargetFPS(180);

  Texture2D test = LoadTexture("../assets/test3.png");
  Rectangle source = {0, 0, static_cast<float>(test.width), static_cast<float>(test.height)};

  while (!WindowShouldClose()) {
    dt = GetFrameTime();

    player.direction.x = IsKeyDown(KEY_D) - IsKeyDown(KEY_A);
    player.direction.y = IsKeyDown(KEY_S) - IsKeyDown(KEY_W);

    player.position += Vector2Normalize(player.direction) * player.speed * dt;

    if (player.position.x < test.width/2) player.position.x = test.width/2;
    if (player.position.x > window_width - test.width/2) player.position.x = (window_width - test.width/2);
    if (player.position.y < test.height) player.position.y = test.height;
    if (player.position.y > window_height - test.height) player.position.y = (window_height - test.height);

    BeginDrawing();
    ClearBackground({40, 40, 40, 255});
    //DrawCircleV(player.position, player.radius, BLUE);
    Rectangle dest = {player.position.x, player.position.y, static_cast<float>(test.width) * 1.3f, static_cast<float>(test.height) * 1.3f};
    DrawTexturePro(test, source, dest, {dest.width/2, dest.height/2}, 0, WHITE);

    EndDrawing();
  }
  CloseWindow();
}

