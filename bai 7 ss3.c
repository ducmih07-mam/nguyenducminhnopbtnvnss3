#include<stdio.h>
int main(){
	int n, a , b , c , d;
	int sum=0;
	printf("nhap so nguyen co 4 chu so:");
	scanf ("%d",&n);
    a = n / 1000 ;           
    b= (n / 100 % 10)  ;          
    c= (n / 10 % 10)  ;           
    d= (n % 10);                 
    sum = a+ b + c + d;
	printf ("S=%d\n",sum);
	return 0;
	
}
