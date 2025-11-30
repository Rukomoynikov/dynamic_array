#include "array.h"

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

void initArray(DynamicArray* array) {
  array -> count = 0;
  array -> capacity = 0;
  array -> values = NULL;
}

void writeIntoArray(DynamicArray* array, uint8_t value) {
    if(array -> capacity < array -> count + 1) {
        array -> capacity = array -> capacity < 8 ? 8 : array -> capacity * 2;
        array -> values = realloc(array -> values, sizeof(uint8_t) * array -> capacity);
    }

    array -> values[array -> count] = value;
    array -> count++;
}

void freeArray(DynamicArray* array) {
    free(array -> values);
    initArray(array);
}
