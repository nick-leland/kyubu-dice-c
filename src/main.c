# include <stdio.h>
# include <stdlib.h>
# include "raylib.h"
# include "world.h"

int main(void) { 
  const int screenWidth = 800;
  const int screenHeight = 800;
  // int character;


  Vector3 base = {0.0f, 0.0f, 0.0f};
  Vector3 end = {400.0f, 400.0f, 1.0f};

  InitWindow(screenWidth, screenHeight, "raylib example");

  SetTargetFPS(60);
  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(RAYWHITE);
    // in order to repeat, we clear then redraw?
    // DrawText("TESTING", 190, 200, 20, LIGHTGRAY);
    // DrawLine3D(base, end, LIGHTGRAY);
    // DrawLine(0, 0, 400, 400, LIGHTGRAY);
    // DrawLine(400, 400, 1, 1, LIGHTGRAY);
    // ThickLine(100, 100, 700, 700, LIGHTGRAY, 50);
    // Grid(5, 5, screenWidth, screenHeight, LIGHTGRAY, 5);
    Grid(5, 5, screenWidth, screenHeight, LIGHTGRAY, 5);
    EndDrawing();
  }

  CloseWindow();

  // printf("Testing\n");
  // character = getchar();
  // while (character != EOF) {
  //   putchar(character);
  //   character = getchar();
  // }
  // return EXIT_SUCCESS;
  return 0;
}
