#include <stdio.h>

void modificaArray(int arr[]){
    int *pa = arr;
    int sizea = sizeof(arr);
    for (int i = 0; i < sizea; i++) {
        // moltiplico ogni elemento dell'array per 3
        *(pa + i) = arr[i]*3;
        printf("Elemento [%d,%d]\n", i,a[i]);
    }
}

int main(void) {
    int a[5] = {10, 20, 30, 40, 50};
    int *p = a;   // equivalente a &a[0]
    printf("a[0] = %d\n", a[0]);
    printf("*(p) = %d\n", *p);

    printf("a[2] = %d\n", a[2]);
    printf("*(p + 2) = %d\n", *(p + 2));

    // Modifica tramite puntatore
    *(p + 3) = 999;
    modificaArray(a);


    return 0;
}
