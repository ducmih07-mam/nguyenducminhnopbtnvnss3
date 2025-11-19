#include<stdio.h>
int main (){
	int n;
	int a, b, c ,d;
	int nghichdao;
	printf("nhap vao mot so nguyen co 4 chu so:");
	scanf("%d",&n);
	a = n / 1000 ;           
    b= (n / 100 % 10)  ;          
    c= (n / 10 % 10)  ;           
    d= (n % 10);     
    nghichdao = d * 1000 + c * 100 + b * 10 + a;
    printf("so nghich dao la:%d\n",nghichdao);
    return 0;

}
