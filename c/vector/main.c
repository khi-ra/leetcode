#include "vector.h"
#include <stddef.h>

int main()
{
    vector *vec = vec_create(10);

    printf("Populating vector...\n");
    for (int i = 0; i < 5; i++)
        vec_setitem(vec, i, i + 1);

    printf("Vector:\n");
    for (int i = 0; i < vec_getsize(vec); i++)
        printf("vec[%d] = %d\n", i, vec_getitem(vec, i));

    printf("vec capacity: %d, vec size: %d\n", vec_getcapacity(vec), vec_getsize(vec));

    vec_destroy(vec);
}
