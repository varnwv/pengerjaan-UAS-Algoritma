/*
 * Contoh prosedur tanpa parameter dan tanpa nilai balik.
 * Garis dipanggil berulang kali agar perintah mencetak garis tidak ditulis ulang.
 */
#include <stdio.h>

void Garis(void)
{
    printf("----------------------------------------\n");
}

int main(void)
{
    Garis();
    printf("Saya mencintai bahasa C/C++\n");
    Garis();
    printf("Sekarang saya belajar pemrograman moduler\n");
    Garis();
    printf("Modul berupa procedure dan function\n");
    Garis();

    return 0;
}
