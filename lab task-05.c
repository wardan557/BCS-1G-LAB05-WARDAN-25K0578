#include<stdio.h>
int main(){
	int hasPrerequisite;
	int iscoursefull;
	printf("Enter hasPrerequisite (1 = yes , 0 = no): ");
	scanf("%d" , &hasPrerequisite);
	printf("Enter iscoursefull (1 = full , 0 =  no)");
	scanf("%d", &iscoursefull);
	if(hasPrerequisite == 1 && iscoursefull == 0){
		printf("Enrolled successfully \n");
	}
	else if (hasPrerequisite == 0 && iscoursefull == 0){
		printf("Prerequisite missing \n");
	}
	else if (hasPrerequisite == 1 && iscoursefull == 1){
		printf("cannot enroll : course is full \n");
	}
	else {
		printf("cannot enroll : prerequisite missing and course is full\n");
	}
	return 0 ;
	
}
