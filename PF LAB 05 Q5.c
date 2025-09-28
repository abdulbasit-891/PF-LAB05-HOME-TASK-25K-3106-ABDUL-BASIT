#include <stdio.h>
int main(){
	int prerequisite,course;
	printf("Have you completed prerequisite(1 for yes, any other number for no)\n");
	scanf("%d",&prerequisite);
	printf("Is the course full(0 for coursefull, any other number if course id empty)\n");
	scanf("%d",&course);
	if(prerequisite!=1 && course==0){
		printf("Cannot enroll: prerequisite missing and course is full");
	}
	else if(prerequisite==1){
		if(course!=0){
			printf("Enrolled successfully");
		}
		else{
			printf("Cannot enroll: course is full");
		}
	}
	else{
		printf("Cannot enroll: prerequisite missing");
	}
}
