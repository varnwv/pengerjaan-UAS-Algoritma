// fahri dwi hartanto (2026106755)
#include <stdio.h>

int main() {
    float nilai;
    char index;
    printf("Masukkan nilai anda (0-100): ");
    scanf("%f", &nilai);
    if (nilai >= 80 && nilai <= 100) {
        index = 'A';
    } else if (nilai >= 70 && nilai < 80) {
        index = 'B'; 
    } else if (nilai >= 60 && nilai < 70) {
        index = 'C';
    } else if (nilai >= 40 && nilai < 60) {
        index = 'D';
    } else if (nilai >= 0 && nilai < 40) {
        index = 'E';
    } 
    printf("Index nilai yang anda peroleh adalah: %c\n", index);
    return 0;
}
