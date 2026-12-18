/*
 * Contoh prototype fungsi: cetak dideklarasikan sebelum main, sedangkan
 * definisi lengkapnya ditulis setelah main.
 */
#include <stdio.h>

void cetak(void);

int main(void)
{
    cetak();
    return 0;
}

void cetak(void)
{
    printf("Jakarta");
}
