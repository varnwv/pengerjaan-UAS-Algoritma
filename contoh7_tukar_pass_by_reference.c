/*
 * Contoh menukar nilai dengan pass by reference menggunakan pointer.
 * Karena alamat kedua variabel dikirim, nilai Bilangan1 dan Bilangan2
 * benar-benar tertukar setelah fungsi selesai.
 */
#include <stdio.h>

void TukarBilangan(int *X, int *Y)
{
    int Z = *X;
    *X = *Y;
    *Y = Z;

    printf("Di dalam fungsi:\n");
    printf("Bilangan ke 1: %d\n", *X);
    printf("Bilangan ke 2: %d\n\n", *Y);
}

int main(void)
{
    int Bilangan1, Bilangan2;

    printf("Masukkan bilangan pertama: ");
    if (scanf("%d", &Bilangan1) != 1) {
        return 1;
    }
    printf("Masukkan bilangan kedua: ");
    if (scanf("%d", &Bilangan2) != 1) {
        return 1;
    }

    printf("Keadaan awal:\n");
    printf("Bilangan ke 1: %d\n", Bilangan1);
    printf("Bilangan ke 2: %d\n\n", Bilangan2);

    TukarBilangan(&Bilangan1, &Bilangan2);

    printf("Keadaan akhir:\n");
    printf("Bilangan ke 1: %d\n", Bilangan1);
    printf("Bilangan ke 2: %d\n", Bilangan2);
    return 0;
}
