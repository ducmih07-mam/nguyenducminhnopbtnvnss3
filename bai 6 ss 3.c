#include<stdio.h>
int main (){
	float canhDay, chieuCao;
	float dienTich;
	printf("nhap vao do dai canh day:");
	scanf("%f",&canhDay);
	printf("nhap vao do dai chieu cao:");
	scanf("%f",&chieuCao);
	dienTich =  0.5* canhDay * chieuCao;
	printf("dien tich hinh tam giac la:%.2f\n",dienTich);
	
	return 0;
}
