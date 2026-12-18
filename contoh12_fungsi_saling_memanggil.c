/*
 * Contoh dua fungsi yang saling memanggil secara tidak langsung:
 * hitung memanggil tambah dan tambah dapat memanggil hitung kembali.
 * Proses berhenti ketika hasil mencapai 50 atau lebih.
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
    while (Z < 50) {
        X = X + 2;
        Y = Y + 2;
        Z = hitung(X, Y);
    }
    return Z;
}
