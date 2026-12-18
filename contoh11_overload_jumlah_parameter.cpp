/*
 * Contoh function overloading berdasarkan jumlah parameter.
 * C++ memilih versi Tulis yang sesuai dengan banyak argumen saat dipanggil.
 */
#include <iostream>

void Tulis(const char *S)
{
    std::cout << S << '\n';
}

void Tulis(const char *S1, const char *S2)
{
    std::cout << S1 << ' ' << S2 << '\n';
}

void Tulis(const char *S1, const char *S2, const char *S3)
{
    std::cout << S1 << ' ' << S2 << ' ' << S3 << '\n';
}

int main()
{
    Tulis("Budi");
    Tulis("Penerbit", "INFORMATIKA");
    Tulis("Mengungkap", "Rahasia", "C++");
    return 0;
}
