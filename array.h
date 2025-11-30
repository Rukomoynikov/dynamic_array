#ifndef dyn_array_h
#define dyn_array_h

#include <stdint.h>

typedef struct {
  int capacity;
  int count;
  uint8_t * values;
} DynamicArray;

void initArray(DynamicArray* array);
void writeIntoArray(DynamicArray* array, uint8_t value);
void freeArray(DynamicArray* array);

#endif
