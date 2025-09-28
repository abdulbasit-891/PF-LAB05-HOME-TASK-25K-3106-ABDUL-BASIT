#include <stdio.h>
int main(){
	int password;
	char username;
    printf("Enter the username\n");
    scanf(" %c",&username);
    printf("Enter the password\n");
    scanf("%d",&password);
    if(username=='a'){
    	if(password==1234){
    		printf("Log in successfully");
		}
		else{
			printf("Incorrect password");
		}
	}
	else{
		printf("Username not found");
	}
}
