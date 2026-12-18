/*
 * Contoh rekursi: Faktorial memanggil dirinya sendiri dengan nilai lebih
 * kecil sampai mencapai kondisi dasar, yaitu 0 atau 1.
 */
#include <iostream>

unsigned long long Faktorial(unsigned int X)
{
    if (X <= 1) {
        return 1;
    }
    return X * Faktorial(X - 1);
}

int main()
{
    unsigned int Bilangan;

    std::cout << "Masukkan bilangan yang akan dihitung (0-20): ";
    if (!(std::cin >> Bilangan) || Bilangan > 20) {
        return 1;
    }

    std::cout << Bilangan << "! = " << Faktorial(Bilangan) << '\n';
    return 0;
}
