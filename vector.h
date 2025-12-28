#ifndef VECTOR_H
#define VECTOR_H

#include <stddef.h>

typedef struct vector Vector;

// Build new vector.
//
// @param init_cap Initial Capacity of vector
// @param data_size Size of the data being stored
// @return Pointer to the allocated vecotr | NULL if failed
//
// @note be sure to vector_free when done
Vector *vector_build(size_t init_cap, size_t data_size);

// Free allocated vector.
//
// @param vector Vector to free
void vector_free(Vector *vector);

// Debug a vector.
//
// @param vector Vector to be printed
// @param print_data Function to print an element of the data
void vector_debug(const Vector *vector, void print_data(void *));

// Return length of vector.
//
// @param vector The vector that we want the length of
//
// @note do not pass in null for the vector.
size_t vector_length(const Vector *vector);

// Pushes an element onto the vector.
//
// @param vector Vector we want to push onto
// @param val Val that we want to copy into array
//
// @return 0 if OK | -1 if failed to realloc
//
// @note make sure neither pointer is NULL
int vector_push(Vector *vector, const void *val);

#endif
