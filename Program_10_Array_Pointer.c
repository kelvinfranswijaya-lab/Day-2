#include <stdio.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50};

    printf("Array: {10, 20, 30, 40, 50}\n");
    printf("Akses menggunakan pointer:\n");
    printf("  *a        (index 0) = %d\n", *a);
    printf("  *(a+1)    (index 1) = %d\n", *(a + 1));
    printf("  *(a+2)    (index 2) = %d\n", *(a + 2));
    printf("  *(a+3)    (index 3) = %d\n", *(a + 3));
    printf("  *(a+4)    (index 4) = %d\n", *(a + 4));
    return 0;
}
