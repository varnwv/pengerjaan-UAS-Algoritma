/*
 * Contoh fungsi yang mengembalikan teks berupa const char*.
 * Nilai balik fungsi langsung ditampilkan oleh main.
 */
#include <iostream>

const char *TestFungsiString()
{
    return "ini adalah nilai dari fungsi";
}

int main()
{
    std::cout << TestFungsiString();
    return 0;
}
