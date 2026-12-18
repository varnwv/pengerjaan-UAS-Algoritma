/*
 * Contoh function overloading berdasarkan tipe parameter.
 * C++ memilih versi Tulis sesuai tipe argumen: teks, int, atau double.
 */
#include <iostream>

void Tulis(const char *X)
{
    std::cout << X << '\n';
}

void Tulis(int X)
{
    std::cout << X << '\n';
}

void Tulis(double X)
{
    std::cout << X << '\n';
}

int main()
{
    Tulis("C++");
    Tulis(100);
    Tulis(3.14);
    return 0;
}
