#pragma once
#include <raylib.h>
#include <raymath.h>
#include "player.h"

class Enemy {
public:
  float speed = 100;
  Vector2 position = {200, 200};
  Vector2 direction{};
  float health = 10;
  float damage = 5;
  Rectangle hitbox;

  bool is_direction_right = true;

  void update();
  void draw();
};

