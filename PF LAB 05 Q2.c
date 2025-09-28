#include <stdio.h>
int main(){
	int power;
	char color;
    printf("Enter the power status(1 for power on,2 for power off):");
    scanf("%d",&power);
    if (power==1){
    	printf("Enter the light color('R','Y','G'):");
    	scanf(" %c",&color);
    	if(color=='R'||color=='r'){
    		printf("Stop");
		}
		else if(color=='Y'||color=='y'){
			printf("Caution");
		}
		else if(color=='G'||color=='g'){
		printf("Go");
		}
		else{
			printf("Invalid light color");
		}
	}
	else if(power==2){
		printf("Signal Off");
	}
	else{
		printf("Invalid number");
	}
}
