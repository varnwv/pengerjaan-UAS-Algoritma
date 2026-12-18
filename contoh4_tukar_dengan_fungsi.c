/*
 * Contoh fungsi Tukar untuk menukar dua nilai melalui pointer.
 * Fungsi yang sama digunakan untuk mengurutkan kedua pasangan bilangan.
 */
#include <stdio.h>

void Tukar(int *P, int *Q)
{
    int temp = *P;
    *P = *Q;
    *Q = temp;
}

int main(void)
{
    int A, B, C, D;

    printf("Masukkan nilai A, B, C, dan D: ");
    if (scanf("%d %d %d %d", &A, &B, &C, &D) != 4) {
        return 1;
    }

    printf("Sebelum ditukar: %3d %3d %3d %3d\n", A, B, C, D);
    if (A > B) {
        Tukar(&A, &B);
    }
    if (C > D) {
        Tukar(&C, &D);
    }
    printf("Sesudah ditukar: %3d %3d %3d %3d\n", A, B, C, D);

    return 0;
}
