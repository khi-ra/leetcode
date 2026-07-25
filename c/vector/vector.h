#ifndef VECTOR_H
#define VECTOR_H

#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

typedef struct vector vector;

/* Create vector with capacity CAPACITY. */
vector *vec_create(size_t capacity);
/* Initialise the first N elements of VEC with VAL. */
void vec_init(vector *vec, int n, int val);
/* Cleanup/release any resources within VECTOR. */
void vec_destroy(vector *vec);

/* Return element at index INDEX. */
int vec_getitem(vector *vec, int i);
/* Insert element N at index INDEX. */
void vec_setitem(vector *vec, int i, int n);

/* Return number of elements in the array. */
int vec_getsize(vector *vec);
/* Return capacity of the array. */
int vec_getcapacity(vector *vec);

/* Push element N to the end of the array. */
void vec_pushback(vector *vec, int n);
/* Pop and return element at the end of the array. */
int vec_popback(vector *vec);

/* Double capacity of the array. */
void vec_resize(vector *vec, int n);

#endif
