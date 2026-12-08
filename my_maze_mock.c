#include "raylib.h"

#define screen_width 1080
#define GRID_CELL 4
#define screen_hieght 720
#define MAX 30
#define check_one (traverser.x < screen_width && traverser.y > 0)
#define check_two (traverser.y < screen_hieght && traverser.y > 0)

int main(void) {
  InitWindow(screen_width, screen_hieght, "TEST");
  SetTargetFPS(60);
  Vector2 my_dot;
  // Vector2 start_position;
  Vector2 traverser;
  int grid[screen_width][screen_hieght];
  Vector2 last_point[MAX];

  //(0,0) should be the top left corner
  // start_position.x = 0;
  // start_position.y = 0;
  float hue = 0.0f;

  while (!WindowShouldClose()) {
    hue += 0.5f;
    if (hue >= 360.0f) {
      hue = 0.0f;
    }
    Color current_colour = ColorFromHSV(hue, 1.0f, 1.0f);

    if (check_one && check_two) {
    } else {
      traverser.x = 0;
      traverser.y = 0;
    }

    BeginDrawing();
    ClearBackground(WHITE);
    for (int x = 0; x < screen_hieght; x++) {
      for (int y = 0; y < screen_width; y++) {
        grid[x][y] = 1;
      }
    }

    for (int x = 0; x < screen_hieght; x++) {
      for (int y = 0; y < screen_width; y++) {
        if (grid[x][y]) {
          DrawCircle(x * GRID_CELL + GRID_CELL / 2,
                     y * GRID_CELL * GRID_CELL / 2, GRID_CELL / 4,
                     current_colour);
        }
      }
    }
    EndDrawing();
  }
}
