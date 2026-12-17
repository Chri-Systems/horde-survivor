#pragma once
#include <raylib.h>

inline class Player {
public:
  float speed = 300;
  Vector2 position = {100, 100};
  Vector2 direction;
  float health = 100;
  float damage = 10;
  Rectangle hitbox;

  bool is_direction_right = true;

  void update();
  void draw();

} player;


