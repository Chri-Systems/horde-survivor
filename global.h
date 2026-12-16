#pragma once
#include <vector>

#include "enemy.h"

namespace graphics {
  inline int window_width = 1280;
  inline int window_height = 720;
  inline float dt; // delta time / frame time

  inline Texture2D texture_player;
  inline Texture2D texture_enemy;
  inline Rectangle source_player;
  inline Rectangle source_enemy;
}

namespace global {
  inline std::vector<Enemy> enemies;
}