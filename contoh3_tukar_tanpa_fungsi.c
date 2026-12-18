/*
 * Contoh menukar pasangan bilangan langsung di dalam main, tanpa fungsi
 * terpisah. Setiap pasangan diurutkan dengan membandingkan lalu menukar.
 */
#include <stdio.h>

int main(void)
{
    int A, B, C, D, temp;

    printf("Masukkan nilai A, B, C, dan D: ");
    if (scanf("%d %d %d %d", &A, &B, &C, &D) != 4) {
        return 1;
    }

    printf("Sebelum ditukar: %3d %3d %3d %3d\n", A, B, C, D);
    if (A > B) {
        temp = A;
        A = B;
        B = temp;
    }
    if (C > D) {
        temp = C;
        C = D;
        D = temp;
    }
    printf("Sesudah ditukar: %3d %3d %3d %3d\n", A, B, C, D);

    return 0;
}
