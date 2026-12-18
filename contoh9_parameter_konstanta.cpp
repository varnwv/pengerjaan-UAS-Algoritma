/*
 * Contoh parameter konstanta: PI diberi const agar nilainya tidak dapat
 * diubah di dalam KelilingLingkaran. Fungsi menghitung keliling lingkaran.
 */
#include <iostream>

double KelilingLingkaran(const float PI, int jari_jari)
{
    return 2 * PI * jari_jari;
}

int main()
{
    int R;

    std::cout << "Masukkan panjang jari-jari: ";
    if (!(std::cin >> R)) {
        return 1;
    }

    const double HASIL = KelilingLingkaran(3.14f, R);
    std::cout << "Kelilingnya = " << HASIL << '\n';
    return 0;
}
