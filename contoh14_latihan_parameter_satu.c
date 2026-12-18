/*
 * Contoh fungsi dengan satu parameter masukan dan nilai balik.
 * Hasil proses disimpan kembali ke A, sehingga nilainya digandakan berulang.
 */
#include <stdio.h>

int proses(int A)
{
    A = A * 2;
    return A;
}

int main(void)
{
    int i, A = 15;

    for (i = 1; i <= 3; i++) {
        A = proses(A);
        printf("%d\n", A);
    }
    return 0;
}
