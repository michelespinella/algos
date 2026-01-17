// template.c - I/O veloce, helper per debug
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FAST_IO ios_base_sync_with_stdio(false); cin.tie(NULL);

void die(const char *msg) {
    perror(msg);
    exit(EXIT_FAILURE);
}

/* Esempio: funzione per leggere interi da stdin */
int read_int() {
    int x;
    printf("Inserisci il numero: ");
    if (scanf("%d", &x) != 1) die("read_int");
    return x;
}


/* Inserisci qui le tue strutture e funzioni */
void swap(int *n, int *m) {
    int t=*n;
    *n=*m;
    *m=t;
    printf("Swapped n=%d,m=%d",*n,*m);
}

int main(void) {
    /* Esempio di uso: leggere n e stampare */
    int n = read_int();
    int *p=&n;
    int m = *p+1;
    printf("Letti: %d\n", n);
    printf("n=%d,m=%d\n",*p,m);
    swap(&n,&m);
    return 0;
}
