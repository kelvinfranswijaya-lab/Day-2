#include <stdio.h>

int main() {
    int n, f = 1;

    printf("     (Metode Iteratif)           \n");
    printf("Masukkan nilai n: ");
    scanf("%d", &n);

    printf("Proses perhitungan:\n  ");
    for (int i = n; i >= 1; i--) {
        printf("%d", i);
        if (i > 1) printf(" x ");
        f *= i;
    }
    printf(" = %d\n", f);

    printf("Hasil %d! = %d\n", n, f);
    return 0;
}
