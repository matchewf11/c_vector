#include "vector.h"
#include <assert.h>
#include <stdio.h>

void print_int(void *val) {
  int *int_val = (int *)val;
  printf("%d ", *int_val);
}

int main(void) {
  Vector *vector = vector_build(0, sizeof(int));

  vector_debug(vector, print_int);
  assert(vector_length(vector) == 0);

  int x = 4;
  vector_push(vector, &x);

  vector_debug(vector, print_int);
  assert(vector_length(vector) == 1);

  vector_push(vector, &x);

  vector_debug(vector, print_int);
  assert(vector_length(vector) == 2);

  vector_free(vector);
  return 0;
}
