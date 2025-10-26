#include <stdio.h>

int main() {
    float n, A;

    printf("Nhap n (>1): ");
    scanf("%f", &n);

    if (n <= 1) {
        printf("Gia tri n phai lon hon 1!\n");
    } else {
        A = 1 / ((n - 1) * n) + 1 / (n * (n + 1)) + 1 / ((n + 1) * (n + 2));
        printf("Gia tri cua A = %.6f\n", A);
    }

    return 0;
}

