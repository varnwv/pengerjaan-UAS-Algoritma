/*
 * Contoh parameter masukan-keluaran menggunakan pointer.
 * Tukar menerima alamat A dan B agar perubahan di fungsi terlihat di main.
 */
#include <stdio.h>

void Tukar(int *X, int *Y)
{
    int temp = *X;
    *X = *Y;
    *Y = temp;
}

int main(void)
{
    int A = 2;
    int B = 3;

    Tukar(&A, &B);
    printf("A = %d\n", A);
    printf("B = %d\n", B);

    return 0;
}
