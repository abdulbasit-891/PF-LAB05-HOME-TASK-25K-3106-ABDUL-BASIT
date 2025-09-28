#include <stdio.h>
int main(){
  int read,write,execute;
  read=1;
  write=2;
  execute=4;
  int permission;
  printf("Enter permission value (0 to 7):");
  scanf("%d",&permission);
  if(permission&execute){
  	printf("Access granted: full control");
  }
  else if(permission&read){
  	if(permission&write){
  		printf("Access granted: read and write");
	  }
	else{
		printf("Access granted: read-only");
	}
  }
  else{
  	printf("Access denied");
  }
  return 0;
}
