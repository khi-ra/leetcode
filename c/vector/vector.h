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
/* Set the first N elements of the vector to VAL. */
void vec_init(vector *vec, int n, int val);
/* Cleanup/release any resources within VECTOR. */
void vec_destroy(vector *vec);

/* Return element at index INDEX. */
int vec_getitem(vector *vec, int index);
/* Set the value at INDEX to VAL. */
void vec_setitem(vector *vec, int val, int index);

/* Return number of elements in the array. */
int vec_getsize(vector *vec);
/* Return capacity of the array. */
int vec_getcapacity(vector *vec);

/* Push VAL to the end of the array. */
void vec_pushback(vector *vec, int val);
/* Pop and return the element at the end of the array. */
int vec_popback(vector *vec);
/* Insert VAL at index INDEX, shifting all elements after INDEX forward and resizing the list if needed. */
void vec_insert(vector *vec, int val, int index);

/* Double capacity of the array. */
void vec_resize(vector *vec, int val);

#endif
