#include <stdio.h>
#include "dynamic_array.h"

int main(void) {
    DynArray a;
    da_init(&a);

    da_push(&a, 10);
    da_push(&a, 20);
    da_push(&a, 30);
    da_push(&a, 40);
    da_push(&a, 50);

    printf("Pop: %d\n", da_pop(&a));
    printf("Pop: %d\n", da_pop(&a));

    printf("Contenuto rimanente:\n");
    for (int i = 0; i < a.size; i++) {
        printf("%d ", a.data[i]);
    }
    printf("\n");

    da_free(&a);
    return 0;
}
