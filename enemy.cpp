#include "enemy.h"
#include <raylib.h>

class enemy {
  float speed = 200;
  Vector2 position{};
  Vector2 direction;
  float healt;
  float damage;
};
