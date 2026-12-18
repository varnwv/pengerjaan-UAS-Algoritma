/*
 * Contoh prototype fungsi: deklarasi Kali dan Tulis diletakkan sebelum main,
 * sehingga keduanya dapat dipanggil sebelum definisi fungsi di bawahnya.
 */
#include <iostream>

int Kali(int X, int Y);
void Tulis(int S);

int main()
{
    int Bilangan1, Bilangan2;

    std::cout << "Masukkan bilangan pertama: ";
    if (!(std::cin >> Bilangan1)) {
        return 1;
    }
    std::cout << "Masukkan bilangan kedua: ";
    if (!(std::cin >> Bilangan2)) {
        return 1;
    }

    Tulis(Kali(Bilangan1, Bilangan2));
    return 0;
}

int Kali(int X, int Y)
{
    return X * Y;
}

void Tulis(int S)
{
    std::cout << S << '\n';
}
