#include "vector.h"
#include <stdio.h>

void print_int(void *val) {
  int *int_val = (int *)val;
  printf("%d ", *int_val);
}

int main(void) {
  Vector *vector = vector_build(10, sizeof(int));
  vector_debug(vector, print_int);
  vector_free(vector);
  return 0;
}
