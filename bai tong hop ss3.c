#include<stdio.h>
#include<math.h>
int main (){
	int a,b;
	printf("Nhap vao so nguyen a :");
	scanf("%d" , &a);
	printf("Nhap vao so nguyen b :");
	scanf("%d" , &b);
	float S;
	S = sqrt(a * a + b * b) / ((a + b)) + ((sqrt(a) + sqrt(b)) / (a * b));
	printf("Gia tri S = %.2f", S);
	return 0;
}
	
