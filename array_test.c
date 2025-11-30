#include "array.c"
#include "array.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int check_basic() {
  DynamicArray array;

  return 1;
}

int initArrayTest() {
  DynamicArray array;
  initArray(&array);

  if(array.count != 0) {
      printf("Array count is not initialised with 0");
      return 0;
  }

  if(array.capacity != 0) {
      printf("Array capacity is not initialised with 0");
      return 0;
  }

  if(array.values != 0) {
      printf("Array values is not initialised with NULL");
      return 0;
  }

  return 1;
}

int writeIntoArrayTest(DynamicArray* array, uint8_t value, int itemNum) {
  writeIntoArray(array, value);

  if(array -> values[itemNum] != value) {
      printf("Array doesn't contain corrct value");
      return 0;
  }

  return 1;
}

int main() {
  check_basic();
  initArrayTest();

  DynamicArray array;
  initArray(&array);

  writeIntoArrayTest(&array, 100, 0);
  freeArray(&array);

  writeIntoArrayTest(&array, 200, 0);
  freeArray(&array);

  for(int index = 0; index < 100; index++) {
    writeIntoArray(&array, index);
  }
  writeIntoArrayTest(&array, 200, 100);
  freeArray(&array);

  return 1;
}
