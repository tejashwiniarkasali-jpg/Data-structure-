/* 6. Hashing using Linear Probing */
#include <stdio.h>
#define SIZE 10

int main(void) {
    int table[SIZE], a[] = {12, 22, 32}, i, k;
    for (i = 0; i < SIZE; i++) table[i] = -1;

    for (i = 0; i < 3; i++) {
        k = a[i] % SIZE;
        while (table[k] != -1) k = (k + 1) % SIZE;
        table[k] = a[i];
    }

    for (i = 0; i < SIZE; i++)
        if (table[i] != -1) printf("Index %d: %d\n", i, table[i]);
    return 0;
}
