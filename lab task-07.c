#include<stdio.h>
int main (){
	int permission;
	printf("Enter permission value(0 to 7):\n");
	scanf("%d" , &permission);
	if(permission < 0 || permission > 7 ){
		printf("Invalid input! please enter a value between 0 and 7 .\n");
		return 1;
	}
	if (permission & 4){
		printf("Access granted : Full control.\n");
	} else {
		if((permission & 1) && (permission & 2)){
			printf("Access granted : read and write .\n");
		}else{
			if(permission & 1){
				printf("Access granted: read-only.\n");
			}else{
				printf("Access denied\n");
			}
		}
	}
	return 0;
} 
