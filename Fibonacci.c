#include<stdio.h>
void main(){
	int a=0, b=1, i,c,n;
	printf("Enter the range: ");
	scanf("%d",&n);
	printf("Fibonacci series of range %d \n",n);
	for(i=1; i<=n; i++){
		c = a+b;
		printf ("%d",a);
		a = b;
		b =c;
	}
}
