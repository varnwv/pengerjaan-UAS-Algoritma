/*
 * Contoh fungsi yang didefinisikan sebelum main.
 * Karena cetak sudah didefinisikan lebih dahulu, prototype tidak diperlukan.
 */
#include <stdio.h>

void cetak(void)
{
    printf("Jakarta");
}

int main(void)
{
    cetak();
    return 0;
}
