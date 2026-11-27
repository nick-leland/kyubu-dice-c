# include <stdio.h>
# include <stdlib.h>
# include <math.h>
# include "raylib.h"

// DrawLine(0, 0, 400, 400, LIGHTGRAY);

void OffsetCoordinateArray(
  int array[],
  int arraySize,
  float offsetTheta,
  float strength
) {
  for (int i = 0; i < arraySize; i++) {
    if (i % 2 == 0) {
      // X Values
      // x_2 = x_1 + r * cos(Theta)
      array[i] = array[i] + strength * cos(offsetTheta);
    } else {
      // Y Values
      // y_2 = y_1 + r * sin(Theta)
      array[i] = array[i] + strength * sin(offsetTheta);
    }
  };
}

void ThickLine(
  int coord1, 
  int coord2, 
  int coord3, 
  int coord4, 
  Color color, 
  int thickness
) {
  // for (int i = 0; i < 5; i++) {
  // }
  // We split this into 3 parts, negative line, base line, positive line
  
};
