/*
 * Contoh parameter default: lebar dan tinggi memiliki nilai bawaan.
 * Pemanggil dapat mengirim semua parameter atau hanya sebagian dari kiri.
 */
#include <iostream>

long VolumeBalok(int panjang, int lebar = 20, int tinggi = 5)
{
    return static_cast<long>(panjang) * lebar * tinggi;
}

int main()
{
    const int P = 50;
    const int L = 10;
    const int T = 2;

    std::cout << "Volume Balok = " << VolumeBalok(P, L, T) << '\n';
    std::cout << "Volume Balok = " << VolumeBalok(P, L) << '\n';
    std::cout << "Volume Balok = " << VolumeBalok(P) << '\n';
    return 0;
}
