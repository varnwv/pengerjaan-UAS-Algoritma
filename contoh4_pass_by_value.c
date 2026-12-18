/*
 * Contoh pass by value: fungsi menerima salinan Bilangan.
 * Perubahan X di dalam fungsi tidak mengubah Bilangan di main.
 */
#include <stdio.h>

void Kali2(int X)
{
    X = X * 2;
    printf("Nilai di dalam fungsi: %d\n", X);
}

int main(void)
{
    int Bilangan;

    printf("Masukkan sebuah bilangan bulat: ");
    if (scanf("%d", &Bilangan) != 1) {
        return 1;
    }

    printf("Nilai awal: %d\n", Bilangan);
    Kali2(Bilangan);
    printf("Nilai akhir: %d\n", Bilangan);
    return 0;
}
