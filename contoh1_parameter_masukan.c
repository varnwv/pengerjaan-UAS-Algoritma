/*
 * Contoh parameter masukan: TambahSatu menerima salinan nilai X
 * dan mengembalikan hasil penambahan melalui return.
 */
#include <stdio.h>

int TambahSatu(int X)
{
    return X + 1;
}

int main(void)
{
    int Bilangan, HASIL;

    printf("Masukkan sebuah bilangan bulat: ");
    if (scanf("%d", &Bilangan) != 1) {
        return 1;
    }

    HASIL = TambahSatu(Bilangan);
    printf("Nilai akhir: %d\n", HASIL);
    return 0;
}
