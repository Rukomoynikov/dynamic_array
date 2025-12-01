#include "array.h"
#include "memory.h"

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
        array -> capacity = GROW_CAPACITY(array -> capacity);
        array -> values = GROW_ARRAY(uint8_t, array -> values, array -> capacity);
    }

    array -> values[array -> count] = value;
    array -> count++;
}

void freeArray(DynamicArray* array) {
    free(array -> values);
    initArray(array);
}
