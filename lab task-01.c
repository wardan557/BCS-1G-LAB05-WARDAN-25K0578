#include<stdio.h>
int main(){
	int age;
	printf("what is your age :");
	scanf("%d", &age);
	if(age < 5){
		printf("Your ticket is free");
	} else if( age >= 65){
		printf("You will get a discount on ticket price");
	}else{
		printf("You will pay the standard ticket price");
	}
	
	return 0;
}
