#include<stdio.h>
int main(){
	float diemToan, diemVan, diemAnh, tongDiem, diemTB;
	printf("Nhap diem toan:");
	scanf("%f", &diemToan);
	printf("Nhap diem van:");
	scanf("%f", &diemVan);
	printf("Nhap diem anh:");
	scanf("%f", &diemAnh);
	
	tongDiem = diemToan + diemVan + diemAnh;
	printf("Tong diem: %.2f\n", tongDiem);
	diemTB = tongDiem / 3.0;
	printf("Diem TB: %.2f\n", diemTB);
	return 0;
}
