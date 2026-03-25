#include <stdio.h>

int main() {
    int x = 25;
    int *p = &x;

    printf("Nilai awal x         : %d\n", x);
    printf("Alamat memori x      : %p\n", (void*)&x);
    printf("Nilai pointer *p     : %d\n", *p);
    printf("Alamat yang disimpan : %p\n", (void*)p);

    printf("Operasi: *p = *p + 10\n");
    *p = *p + 10;

    printf("Nilai x setelah diubah: %d\n", x);
    return 0;
}
