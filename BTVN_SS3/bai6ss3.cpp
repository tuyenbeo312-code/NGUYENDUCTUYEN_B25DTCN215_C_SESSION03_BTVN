#include <stdio.h>

int main() {
    float day,cao;
    printf("Nhap do dai canh day:");
    scanf("%f",&day);
    printf("Nhap do dai chieu cao:");
    scanf("%f",&cao);
    float S =(day * cao) / 2;
    printf("Dien tich hinh tam giac la %.2f\n",S);
    
    return 0;
}