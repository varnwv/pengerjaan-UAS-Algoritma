
    // fahri dwi hartanto (2026106755)
#include <stdio.h>

int main(void)
{
    int angka;

    printf("Masukkan sebuah angka: ");
    scanf("%d", &angka);

    if (angka > 0) {
        printf("Angka positif\n");
    } else if (angka < 0) {
        printf("Angka negatif\n");
    } else {
        printf("Angka adalah nol\n");
    }

    return 0;
}
