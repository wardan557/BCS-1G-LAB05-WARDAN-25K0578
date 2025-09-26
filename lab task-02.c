#include<stdio.h>
int main(){
	int poweron;
	char lightcolour;
	
	printf("Is the power on? (1 for yes , 0 for no) : ");
	scanf("%d",&poweron);
	if (poweron==1){
		printf("Enter the light colour (R for Red , Y for Yellow , G for Green) :");
		scanf(" %c", &lightcolour);
	if (lightcolour == 'R'|| lightcolour == 'r'){
		printf("Stop\n");
	}else if (lightcolour == 'Y' || lightcolour == 'y'){
		printf("Caution\n");
	}else if (lightcolour == 'G'|| lightcolour == 'g'){
		printf("Go\n");
	}else {
		printf("Invalid lightcolour\n");
	}
	} else{
		printf("Power is off");
	}
	return 0;
	
}
