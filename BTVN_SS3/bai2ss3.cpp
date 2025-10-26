#include<stdio.h>
#include<math.h>
int main(){
	float celsius, fahrenheit;
	printf("Nhap do Celsius");
	scanf("%f", &celsius);
	fahrenheit = (celsius * 9/5)+ 32; 
	printf("nhiet do %.2fdoC tuong duong voi %.2fdoF\n", celsius, fahrenheit);
	
	return 0;
	
}
