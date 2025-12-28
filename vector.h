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

// Pop an element off the vector.
//
// @param vector Vector that we will pop off of
// @param out Out parameter that we write to
//
// @note neither can be null
// @note vector_length must be > 0
void vector_pop(Vector *vector, void *out);

// Sets a index to a value.
//
// @param vector Vector to set value to
// @param i Index to write to
// @param val Pointer to the val you want to write to i
//
// @note Make sure both pointers are not null
// @note Make sure i < vector_length()
void vector_set(Vector *vector, size_t i, const void *val);

// Write over a vector value.
//
// @param vector Vector that we will get from
// @param i Index we will get from
// @param out Out param that we will write to
//
// @note vector or out can not be null.
// @note i must be less than the length of the vector.
void vector_get(const Vector *vector, size_t i, void *out);

#endif
