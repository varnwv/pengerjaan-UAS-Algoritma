/*
 * Contoh pemanggilan fungsi berantai: hitung mengolah parameter,
 * lalu memanggil tambah untuk menghitung dan mengembalikan hasilnya.
 */
#include <stdio.h>

int hitung(int C, int D);
int tambah(int X, int Y);

int main(void)
{
    int A = 5, B = 2;
    int T = hitung(A, B);

    printf("\n%d\n", T);
    return 0;
}

int hitung(int C, int D)
{
    int E;
    C = C * 2;
    D = D * 2;
    E = tambah(C, D);
    return E;
}

int tambah(int X, int Y)
{
    int Z = X + Y;
    return Z;
}
