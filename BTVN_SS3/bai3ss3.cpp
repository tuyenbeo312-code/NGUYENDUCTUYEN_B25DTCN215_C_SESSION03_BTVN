#include <stdio.h>
#include <math.h>

int main() {
    float r;
    float cv, dt;

    printf("Nhap ban kinh hinh tron: ");
    scanf("%f", &r);

    cv = 2 * M_PI * r;
    dt = M_PI * pow(r, 2);

    printf("Chu vi = %.2f\n", cv);
    printf("Dien tich = %.2f\n", dt);

    return 0;
}
