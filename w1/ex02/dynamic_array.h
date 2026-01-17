#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

typedef struct {
    int *data;      // puntatore all’array dinamico
    int size;       // quanti elementi contiene
    int capacity;   // capacità allocata
} DynArray;

void da_init(DynArray *a);
void da_free(DynArray *a);
void da_push(DynArray *a, int value);
int  da_pop(DynArray *a);

#endif
