# include <stdio.h>
# include <string.h>
# include <math.h>
# include "raylib.h"
# include "world.h"


void Offset2DCoordinateArray(
  double array[],
  int arraySize,
  double strength,
  int positive
) {
  // Generate Difference
  double directionVector[2] = {
    array[2] - array[0],
    array[3] - array[1],
  };
  // Rotate
  double rotatedVector[2] = {
    directionVector[1],
    directionVector[0]
  };
  // Bi-Directional Support
  if (positive == 1) {
    rotatedVector[0] = rotatedVector[0] * -1;
  } else {
    rotatedVector[1] = rotatedVector[1] * -1;
  };
  double denominator = sqrt(pow(rotatedVector[0], 2) + pow(rotatedVector[1], 2));
  rotatedVector[0] = rotatedVector[0] / denominator;
  rotatedVector[1] = rotatedVector[1] / denominator;

  // Add scaled vector to original endpoints
  array[0] = array[0] + (strength * rotatedVector[0]);
  array[1] = array[1] + (strength * rotatedVector[1]);
  array[2] = array[2] + (strength * rotatedVector[0]);
  array[3] = array[3] + (strength * rotatedVector[1]);
}

void ThickLine(
  int startPosX, 
  int startPosY, 
  int endPosX, 
  int endPosY, 
  Color color, 
  int additionalLines
) {
  // We split this into 3 parts, negative line, base line, positive line
  double coordinates[4] = {
  startPosX, 
  startPosY, 
  endPosX, 
  endPosY, 
  };

  double positiveCoords[4];
  memcpy(positiveCoords, coordinates, sizeof(coordinates));
  double negativeCoords[4];
  memcpy(negativeCoords, coordinates, sizeof(coordinates));

  // Negative Lines
  for (int i = 0; i > -additionalLines; i--) {
    // int tempCoords[4];
    // memcpy(tempCoords, negativeCoords, sizeof(negativeCoords));
    Offset2DCoordinateArray(negativeCoords, 4, 1, 0);
    DrawLine(
      negativeCoords[0],
      negativeCoords[1],
      negativeCoords[2],
      negativeCoords[3],
      color
    );
  }
  // Base Line
      DrawLine(
      coordinates[0],
      coordinates[1],
      coordinates[2],
      coordinates[3],
      color
    );

  // Positive Lines
  for (int i = 0; i < additionalLines; i++) {
    // int tempCoords[4];
    // memcpy(tempCoords, positiveCoords, sizeof(positiveCoords));
    Offset2DCoordinateArray(positiveCoords, 4, 1, 1);
    DrawLine(
      positiveCoords[0],
      positiveCoords[1],
      positiveCoords[2],
      positiveCoords[3],
      color
    );
  }
};

void Grid(
  int x_count,
  int y_count
) {
  // pass
  printf("Pass");

};

