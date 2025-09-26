#include<stdio.h>
int main(){
	int a, b , c;
	float  discriminant;
	printf("Enter three numbers : ");
	scanf("%d %d %d", &a , &b , &c);
	discriminant = (b * b) - (4 * a * c);
	if(discriminant > 0 ){
	printf("Two real roots");
	} else if (discriminant == 0 ){
		printf("One real root");
	}else{
		printf("Imaginary roots");
	}
	return 0;
}
