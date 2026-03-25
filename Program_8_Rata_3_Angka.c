#include <stdio.h>

int main() {
    float a, b, c, rata;

    printf("Masukkan 3 angka:\n");
    printf("  Angka 1: "); scanf("%f", &a);
    printf("  Angka 2: "); scanf("%f", &b);
    printf("  Angka 3: "); scanf("%f", &c);

    rata = (a + b + c) / 3;

    printf("Angka yang dimasukkan: %.2f, %.2f, %.2f\n", a, b, c);
    printf("Jumlah total         : %.2f\n", a + b + c);
    printf("Rata-rata            : %.2f\n", rata);
    return 0;
}
