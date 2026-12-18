/*
 * Contoh variabel global: main mengisi T, lalu prosedur cetak membaca
 * nilai T yang sama untuk menampilkannya.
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
    T = A + B;

    cetak();
    return 0;
}
