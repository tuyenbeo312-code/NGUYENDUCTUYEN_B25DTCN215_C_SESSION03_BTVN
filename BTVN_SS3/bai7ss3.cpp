#include <stdio.h>

int main() {
    int n, sum = 0;
    
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    if (n < 1000 || n > 9999) {
        printf("Vui long nhap so co 4 chu so!\n");
    } else {
        sum = n/1000 + (n/100)%10 + (n/10)%10 + n%10;
        printf("Tong cac chu so cua %d la: %d\n", n, sum);
    }

    return 0;
}

	
