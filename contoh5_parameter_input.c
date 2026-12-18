/*
 * Contoh fungsi dengan parameter masukan: Tambah menerima dua bilangan
 * dan mengembalikan jumlahnya. Fungsi dipanggil dengan nilai langsung,
 * variabel, maupun nilai yang dimasukkan pengguna.
 */
#include <stdio.h>

int Tambah(int X, int Y)
{
    return X + Y;
}

int main(void)
{
    int A, B, C, D, E;

    printf("2 + 3 = %d\n", Tambah(2, 3));
    printf("52 + 37 = %d\n", Tambah(52, 37));

    A = 12;
    B = 45;
    C = Tambah(A, B);
    printf("A + B = %d\n\n", C);

    printf("Masukkan bilangan pertama: ");
    if (scanf("%d", &D) != 1) {
        return 1;
    }
    printf("Masukkan bilangan kedua: ");
    if (scanf("%d", &E) != 1) {
        return 1;
    }
    printf("%d + %d = %d\n", D, E, Tambah(D, E));

    return 0;
}
