#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "vector.h"

struct vector {
  size_t length;
  size_t capacity;
  size_t data_size;
  void *data;
};

Vector *vector_build(size_t init_cap, size_t data_size) {
  Vector *vector = malloc(sizeof(Vector));
  if (vector == NULL) {
    return NULL;
  }
  vector->length = 0;
  vector->capacity = init_cap;
  vector->data_size = data_size;
  vector->data = malloc(data_size * init_cap);
  if (vector->data == NULL) {
    free(vector);
    return NULL;
  }
  return vector;
}

void vector_free(Vector *vector) {
  if (vector == NULL) {
    return;
  }
  free(vector->data);
  free(vector);
}

void vector_debug(const Vector *vector, void print_data(void *)) {
  if (vector == NULL) {
    printf("NULL\n");
    return;
  }
  printf("len: %zu\n", vector->length);
  printf("cap: %zu\n", vector->capacity);
  printf("data_size: %zu\n", vector->data_size);
  for (size_t i = 0; i < vector->length; i++) {
    print_data((char *)vector->data + (vector->data_size * i));
  }
  printf("\n");
}

size_t vector_length(const Vector *vector) {
  assert(vector != NULL);
  return vector->length;
}

int vector_push(Vector *vector, const void *val) {
  assert(vector != NULL);
  assert(val != NULL);

  const size_t data_size = vector->data_size;

  if (vector->capacity <= vector->length) {
    size_t new_cap = vector->capacity == 0 ? 1 : vector->capacity * 2;
    void *new_data = realloc(vector->data, data_size * new_cap);
    if (new_data == NULL) {
      return -1;
    }

    vector->capacity = new_cap;
    vector->data = new_data;
  }

  memcpy((char *)vector->data + (data_size * vector->length), val, data_size);
  vector->length++;
  return 0;
}

void vector_pop(Vector *vector, void *out) {
  assert(vector != NULL);
  assert(out != NULL);
  assert(vector->length > 0);
  vector->length--;
  memcpy(out, (char *)vector->data + (vector->length * vector->data_size),
         vector->data_size);
}

void vector_set(Vector *vector, size_t i, const void *val) {
  assert(vector != NULL);
  assert(val != NULL);
  assert(i < vector->length);

  memcpy((char *)vector->data + (i * vector->data_size), val,
         vector->data_size);
}

void vector_get(const Vector *vector, size_t i, void *out) {
  assert(vector != NULL);
  assert(out != NULL);
  assert(i < vector->length);

  memcpy(out, (char *)vector->data + (vector->data_size * i),
         vector->data_size);
}
