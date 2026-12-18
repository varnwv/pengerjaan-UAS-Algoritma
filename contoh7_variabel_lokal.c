/*
 * Contoh variabel lokal dan global dengan nama yang sama.
 * T di dalam main hanya berlaku di main, sedangkan cetak menggunakan T global.
 */
#include <stdio.h>

int T;

void cetak(void)
{
    printf("%d", T);
}

int main(void)
{
    int A = 5, B = 2;
    int T = A + B;

    cetak();
    printf("\nNilai T lokal di main = %d\n", T);
    return 0;
}
