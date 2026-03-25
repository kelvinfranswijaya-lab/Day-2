#include <stdio.h>

int f(int M, int N) {
    if (M < N) return f(M, N - 1) + N * N;
    return N * N;
}

int main() {
    int M, N;

    printf("   (Rekursif - Dari Kanan)       \n");
    printf("Masukkan nilai M (awal): ");
    scanf("%d", &M);
    printf("Masukkan nilai N (akhir): ");
    scanf("%d", &N);

    printf("Rentang    : %d sampai %d\n", M, N);
    printf("Total jumlah kuadrat: %d\n", f(M, N));
    return 0;
}
