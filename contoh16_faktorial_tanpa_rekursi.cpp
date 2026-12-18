/*
 * Contoh faktorial tanpa rekursi: perulangan mengalikan bilangan dari 1
 * sampai X, lalu mengembalikan hasilnya.
 */
#include <iostream>

unsigned long long Faktorial(unsigned int X)
{
    unsigned long long hasil = 1;
    for (unsigned int C = 1; C <= X; C++) {
        hasil *= C;
    }
    return hasil;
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
