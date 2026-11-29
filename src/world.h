#ifndef WORLD_H
#define WORLD_H
# include "raylib.h"

void Offset2DCoordinateArray(
  double array[],
  int arraySize,
  double strength,
  int positive
); 

void ThickLine(
  int startPosX, 
  int startPosY, 
  int endPosX, 
  int endPosY, 
  Color color, 
  int additionalLines
);
void Grid(
  int x_count,
  int y_count
);

#endif
