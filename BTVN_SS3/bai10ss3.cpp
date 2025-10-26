#include <stdio.h>
#include <math.h> 

int main() {
    float a, b, S;

    printf("Nhap a (>0): ");
    scanf("%f", &a);
    printf("Nhap b (>0): ");
    scanf("%f", &b);

    if (a <= 0 || b <= 0) {
        printf("a va b phai la so duong!\n");
    } else {
        S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));
        printf("Gia tri cua S = %.6f\n", S);
    }

    return 0;
}


 

