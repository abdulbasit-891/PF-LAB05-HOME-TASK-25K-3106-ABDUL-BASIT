#include <stdio.h>
int main(){
	char room,action;
	printf("Enter the room('L' for Living Room, 'K' for Kitchen):");
	scanf(" %c",&room);
	printf("Enter the action('L'for lights, 'T for thermostat'):");
	scanf(" %c",&action);
	switch(room){
		case 'l':
		case 'L':
			switch(action){
			case 'L':
			case 'l':
			printf("Adjusting ambient lighting");
			break;
			case 'T':
			case 't':
			printf("Setting living room temperature");
			break;
			default:
			printf("Invalid action");
		}
		break;
		case 'K':
		case 'k':
			switch(action){
			case 'L':
			case 'l':
			printf("Turning on bright task lighting");
			break;
			case 'T':
			case 't':
			printf("Setting kitchen temperature");
			break;
			default:
			printf("Invalid action");
		}
		break;
		default:
			printf("Invalid room");
		}
		return 0;
	}
