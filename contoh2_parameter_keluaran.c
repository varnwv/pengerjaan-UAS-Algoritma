/*
 * Contoh parameter keluaran: TambahSatu menerima alamat variabel hasil
 * sehingga fungsi dapat mengisi nilai yang akan digunakan oleh main.
 */
#include <stdio.h>

void TambahSatu(int X, int *hasil)
{
    *hasil = X + 1;
}

int main(void)
{
    int Bilangan, HASIL;

    printf("Masukkan sebuah bilangan bulat: ");
    if (scanf("%d", &Bilangan) != 1) {
        return 1;
    }

    TambahSatu(Bilangan, &HASIL);
    printf("Nilai akhir: %d\n", HASIL);
    return 0;
}
