#include<stdio.h>
#include<string.h>

// SALTING : adding a companies unique salt to the user entered password in a random position for it not to be hacked . Here the password is salted at the end

int main(){

printf("Enter your password without spaces : ");
char password[100];
fgets(password,100,stdin);
int length1 = strlen(password);

printf("Enter the company's salting : ");
char salting[100];
fgets(salting,100,stdin);
int length2 = strlen(salting);

if(password[length1-1] == '\n'){
    password[length1-1] = '\0';
}
length1 = strlen(password);

if(salting[length2-1] == '\n'){
    salting[length2-1] = '\0';
}
length2 = strlen(salting);

strcat(password,salting);
puts(password);

return 0;
}