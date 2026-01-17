#include <stdio.h>
#include <stdlib.h>
#include "dynamic_array.h"

void da_init(DynArray *a) {
    a->size = 0;
    a->capacity = 4;                 // capacità iniziale
    a->data = malloc(a->capacity * sizeof(int));
    if (!a->data) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }
}

void da_free(DynArray *a) {
    free(a->data);
    a->data = NULL;
    a->size = 0;
    a->capacity = 0;
}

static void da_resize(DynArray *a, int new_capacity) {
    int *tmp = realloc(a->data, new_capacity * sizeof(int));
    if (!tmp) {
        perror("realloc");
        exit(EXIT_FAILURE);
    }
    a->data = tmp;
    a->capacity = new_capacity;
}

void da_push(DynArray *a, int value) {
    if (a->size == a->capacity) {
        da_resize(a, a->capacity * 2);   // raddoppia capacità
    }
    a->data[a->size++] = value;
}

int da_pop(DynArray *a) {
    if (a->size == 0) {
        fprintf(stderr, "Errore: pop da array vuoto\n");
        exit(EXIT_FAILURE);
    }
    return a->data[--a->size];
}
