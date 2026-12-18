/*
 * Contoh parameter masukan-keluaran: Bilangan dikirim melalui alamatnya.
 * Fungsi mengubah nilai tersebut langsung, lalu main menampilkan hasilnya.
 */
#include <stdio.h>

void TambahSatu(int *X)
{
    *X = *X + 1;
}

int main(void)
{
    int Bilangan;

    printf("Masukkan sebuah bilangan bulat: ");
    if (scanf("%d", &Bilangan) != 1) {
        return 1;
    }

    TambahSatu(&Bilangan);
    printf("Nilai akhir: %d\n", Bilangan);
    return 0;
}
