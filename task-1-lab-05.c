#include<stdio.h>
int main (){
	int depart , spec;
	
	printf("Enter your Department\n");
	printf("1: Engineering\n");
	printf("2: Medical\n");
	scanf("%d", &depart);
	
	switch(depart){
		case 1: // engineering
		printf("you choose Department\n");
        printf("1: Computer sceince\n");
	    printf("2: Mechenical\n");
	     scanf("%d", &spec);
	     switch (spec){
	     	case 1: // cs
	     	printf("subject OOP");
	     	break;
	     	case 2: // mechanical 
	     	printf("subject Anyliss Machine");
	     	break;
	     	default : printf("Invalid output");
		 }
		break;
		case 2: // medicine
		printf("you choose Medical\n");
        printf("1: MMBS\n");
	    printf("2: BDS\n");
	     scanf("%d", &spec);
	      switch (spec){
	     	case 1: // MBBS
	     	printf("subject Anatomy");
	     	break;
	     	case 2: // BDS 
	     	printf("subject Oral Surgery");
	     	break;
	     	default : printf("Invalid output");
		 }
		break;
		default : printf("Invalid Input");
	}
	
	return 0;
}