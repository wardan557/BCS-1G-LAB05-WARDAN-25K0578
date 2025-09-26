#include<stdio.h>
int main(){
	char room , action;
	printf("Enter room ('L' for living room , 'K' for kitchen ) :");
	scanf(" %c", &room);
	printf("Enter action ('L' for light , 'T' for thermostat)");
	scanf(" %c" ,&action);
	switch(room){
		case 'L':
			switch(action){
				case 'L':
					printf("Adjusting ambient lighting.\n");
					break;
					case 'T':
						printf("Setting living room temperature.\n");
						break;
						default:
							printf("Invalid action for living room.\n");
			}
			break;
			case 'K':
				switch (action){
					case 'L':
						printf("Turning of bright task lightnig.\n");
						break;
						case 'T':
							printf("Setting kitchen temperature");
							break;
							default:
								printf("Invalid action for kitchen.\n");
				}
				break;
	}
	return 0;
}
