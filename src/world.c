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
  int additionalLines,
  double strength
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
    Offset2DCoordinateArray(negativeCoords, 4, strength, 0);
  }

  // Positive Lines
  for (int i = 0; i < additionalLines; i++) {
    Offset2DCoordinateArray(positiveCoords, 4, strength, 1);
  }

  Vector2 corner1 = {positiveCoords[0], positiveCoords[1]};
  Vector2 corner2 = {positiveCoords[2], positiveCoords[3]};
  Vector2 corner3 = {negativeCoords[0], negativeCoords[1]};
  Vector2 corner4 = {negativeCoords[2], negativeCoords[3]};

  // Two Triangles from the 6 coordinates
  DrawTriangle(corner2, corner3, corner1, color);
  DrawTriangle(corner2, corner4, corner3, color);
};

void Grid(
  int x_count,
  int y_count,
  int resolutionX,
  int resolutionY,
  Color color,
  int thickness
) {
  int buffer = 50;
  // Determine the placement based on image resolution

  // Draw Lines In Edge
  ThickLine(0, 0, resolutionX, resolutionY, color, thickness, 1.0);

  // Draw Outer Edge
  float gridStrength = 0.5;
  ThickLine(resolutionX / 2, buffer, resolutionX - buffer, resolutionY / 2, BLACK, 5, gridStrength);
  ThickLine(resolutionX - buffer, resolutionY / 2, resolutionX / 2, resolutionY - buffer, BLACK, 5, gridStrength);
  ThickLine(resolutionX / 2, resolutionY - buffer, buffer, resolutionY / 2, BLACK, 5, gridStrength);
  ThickLine(buffer, resolutionY / 2, resolutionX / 2, buffer,BLACK, 5, gridStrength);
};

