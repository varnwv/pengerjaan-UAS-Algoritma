/*
 * Contoh fungsi inline: Kali2 menggandakan nilai yang diterima.
 * Fungsi tersebut dipanggil beberapa kali dari dalam main.
 */
#include <iostream>

inline int Kali2(int X)
{
    return X * 2;
}

int main()
{
    int HASIL = Kali2(10);
    std::cout << "Hasil: " << HASIL << '\n';

    HASIL = Kali2(20);
    std::cout << "Hasil: " << HASIL << '\n';

    HASIL = Kali2(30);
    std::cout << "Hasil: " << HASIL << '\n';
    return 0;
}
