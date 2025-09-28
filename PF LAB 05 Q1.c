#include <stdio.h>
int main(){
	int age;
	printf("Enter your age:");
	scanf("%d",&age);
	if(age<0){
		printf("Invalid number");
	}
	else if (age<5){
		printf("Free");
	}
	else if(age>=65){
	printf("Discount");
    }
    else{
    	printf("Standard");
	}
}
