#include <stdio.h>

int main() {
    int n, nghichDao = 0;

    printf("Nhap vao mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    if (n < 1000 || n > 9999) {
        printf("So nhap vao khong phai la so co 4 chu so!\n");
    } else {
        int temp = n;
        while (temp != 0) {
            int chuSo = temp % 10;      
            nghichDao = nghichDao * 10 + chuSo; 
            temp /= 10;               
        }

        printf("So nghich dao cua %d la: %d\n", n, nghichDao);
    }

    return 0;
}

