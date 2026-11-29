#include "hash.h" 
#include <stdio.h>

int main(void) {
    printf("%u\n", hash_string("price"));
    printf("%u\n", hash_string("total"));
    printf("%u\n", hash_string("tax"));

    HashMap* vars = map_create(8);

    map_put(vars, "price", 12);
    map_put(vars, "total", 0);
    map_put(vars, "tax", 2);

    map_print(vars);

    printf("%d\n", *map_get(vars, "price"));
    printf("%p\n", (void*)map_get(vars, "discount"));

    map_put(vars, "price", 15);
    printf("%d\n", *map_get(vars, "price"));

    map_free(vars);

    return 0;
}