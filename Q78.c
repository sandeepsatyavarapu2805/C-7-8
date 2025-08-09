#include<stdio.h>

int main(){

int name[100];
printf("Enter Name :");
scanf("%s",name);
//this works if there is no space between words so if you enter sandeep satyavarapu it will take sandeep only
printf("%s",name);
//so we are not going to use scanf to take the input 
return 0;
}