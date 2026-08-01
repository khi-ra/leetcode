/* Implement vector in c. A vector is re-sizable dynamic array (assume integer array).
 * It must be contiguous.
 */
#include "vector.h"
#include <stdlib.h>

struct vector
{
    int *first;
    int capacity;
    int size;
};

static inline bool out_of_bounds(vector *vec, int index)
{
    return (index >= vec->size || index < 0);
}

vector *vec_create(size_t capacity)
{
    vector *vec = malloc(sizeof(vector));
    vec->first = malloc(capacity * sizeof(int));
    vec->capacity = capacity;
    vec->size = capacity;

    return vec;
}

void vec_init(vector *vec, int n, int val)
{
    if (out_of_bounds(vec, n))
        return;

    for (int i = 0; i < n; i++)
        *(vec->first + i) = val;
}

void vec_destroy(vector *vec)
{
    free(vec->first);
    free(vec);
}

int vec_getitem(vector *vec, int i)
{
    if (out_of_bounds(vec, i))
        return 0;

    return *(vec->first + i);
}

void vec_setitem(vector *vec, int i, int n)
{
    if (out_of_bounds(vec, i))
        return;

    *(vec->first + i) = n;
}

int vec_getsize(vector *vec)
{
    return vec->size;
}

int vec_getcapacity(vector *vec)
{
    return vec->capacity;
}

void vec_pushback(vector *vec, int n)
{
    vec_resize(vec, vec->size + 1);
    *(vec->first + vec->size) = n;
}

int vec_popback(vector *vec)
{
    int val = *(vec->first + vec->size - 1);
    vec_resize(vec, vec->size--);

    return val;
}

void vec_insert(vector *vec, int val, int index)
{
    if (out_of_bounds(vec, index))
        return;

    if (index < vec->size - 1)
    {
    }
}

void vec_resize(vector *vec, int new_size)
{
    if (new_size > vec->capacity)
    {
        // create another reference to the data just in case realloc returns NULL
        int *temp = vec->first;
        vec->first = realloc(vec->first, new_size * sizeof(int));
        if (!vec->first)
        {
            vec->first = temp;
            return;
        }
    }

    vec->size = new_size;
}
