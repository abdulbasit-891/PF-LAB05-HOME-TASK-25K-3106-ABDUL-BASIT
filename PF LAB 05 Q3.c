#include <stdio.h>
int main(){
	float a,b,c,d;
	printf("Discriminant Calculater\n");
	printf("Enter a:");
	scanf("%f",&a);
    printf("Enter b:");
	scanf("%f",&b);
	printf("Enter c:");
	scanf("%f",&c);
	d=(b*b)-(4*a*c);
	if(d>0){
	printf("Two real roots");
	}
	else if(d==0){
	printf("one real roots");
	}
	else{
	printf("Imaginary roots");
	}
}
