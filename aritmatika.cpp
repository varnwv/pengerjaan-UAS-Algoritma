/*   File          : aritmatika2.cpp
     Deskripsi     : operator aritmatika
     Dibuat oleh   : fahri dwi hartanto (2026106755)
     Tanggal       :  24 september 2026 */

#include <stdio.h>
#include <conio.h>

int
main()
{
    // Kamus
    float a, b, c, d, e, f;

    //Algoritma
    printf("Masukkan Nilai A = ");
    scanf("%f", &a);
    printf("Masukkan Nilai B = ");
    scanf("%f", &b);
    c = a * b;
    d = a / b;
    e = a + b;
    f = a - b;
    printf("Hasil dari C = A * B = %f\n", c);
    printf("Hasil dari C = A / B = %f\n", d);
    printf("Hasil dari C = A + B = %f\n", e);
    printf("Hasil dari C = A - B = %f\n", f);

    getche();
    return 0;
}