#include <stddef.h>

#define GROW_CAPACITY(current_capacity) current_capacity < 8 ? 8 : current_capacity * 2

#define GROW_ARRAY(type, pointer, new_capacity) (type*)reallocate(pointer, sizeof(type) * new_capacity)

void* reallocate(void * pointer, size_t new_capacaity);
