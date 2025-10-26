#include<stdio.h>
#include<math.h>

int main(){
	float a,b,s;
	printf("Nhap a (>0):");
	scanf("%f", &a);
	printf("Nhap b (>0):");
	scanf("%f", &b);
	
	if (a <= 0 || b <= 0) {
		printf("a va b phai lon hon 0!\n");
		
	}else{
		s = (sqrt(a * a + b * b) /(a + b)) + ((sqrt(a)+sqrt(b)) / (a * b));
		printf("Gia tri cua s= %4f\n", s);
	}
	 return 0;
}
