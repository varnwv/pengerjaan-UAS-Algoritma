/*
 * Contoh fungsi yang mengembalikan nilai numerik bertipe double.
 * main menerima dan menampilkan hasil perhitungan dari fungsi.
 */
#include <iostream>

double TestFungsiBilangan()
{
    return 3.14 * 2;
}

int main()
{
    std::cout << "Nilai yang terdapat dalam fungsi: ";
    std::cout << TestFungsiBilangan();
    return 0;
}
