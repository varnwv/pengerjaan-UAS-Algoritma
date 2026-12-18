/*
 * Contoh fungsi dengan dua parameter masukan. proses menggandakan salinan
 * A dan B, menjumlahkannya, lalu mengembalikan hasil tanpa mengubah variabel
 * asli di main.
 */
#include <stdio.h>

int proses(int A, int B)
{
    int T;
    A = A * 2;
    B = B * 2;
    T = A + B;
    return T;
}

int main(void)
{
    int A = 5, B = 2;
    int T = proses(A, B);

    printf("A = %d\n", A);
    printf("B = %d\n", B);
    printf("A+B = %d\n", T);
    return 0;
}
