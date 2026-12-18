/*
 * Contoh array sebagai parameter fungsi: InputArray mengisi elemen array,
 * sedangkan Jumlah menerima array dan menghitung total seluruh elemennya.
 */
#include <iostream>

void InputArray(int A[], int N)
{
    for (int C = 0; C < N; C++) {
        std::cout << "Masukkan nilai A[" << C << "]: ";
        std::cin >> A[C];
    }
}

long Jumlah(const int A[], int N)
{
    long jml = 0;
    for (int C = 0; C < N; C++) {
        jml += A[C];
    }
    return jml;
}

int main()
{
    int X[100];
    int BanyakElemen;

    std::cout << "Masukkan banyaknya elemen array (1-100): ";
    if (!(std::cin >> BanyakElemen) || BanyakElemen < 1 || BanyakElemen > 100) {
        return 1;
    }

    InputArray(X, BanyakElemen);
    std::cout << "Hasilnya = " << Jumlah(X, BanyakElemen) << '\n';
    return 0;
}
