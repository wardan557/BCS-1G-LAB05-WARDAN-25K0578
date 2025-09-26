#include<stdio.h>
#include<string.h>
int main(){
	char correctusername [] = "WARDAN";
	char correctpassword [] = "270080";
	char username[50];
	char password[50];
	printf("Enter username : ");
	scanf("%s" ,&username);
	if (strcmp(username , correctusername) == 0){
		printf("Enter password : ");
		scanf("%s" , password);
		if(strcmp(password , correctpassword) == 0){
			printf("Login successful!\n");
		}else {
			printf("Incorrect password\n");
		}
		 }else{
			printf("Username not found\n");
		}
	return 0;
	
}
