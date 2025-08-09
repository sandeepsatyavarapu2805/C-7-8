#include<stdio.h>
#include<string.h>

void countlength(char array[]);

int main(){

char name[100];
printf("Enter name : ");
fgets(name,100,stdin);
puts(name);

int length1 = strlen(name);
if(name[length1-1] == '\n'){
    name[length1-1] = '\0';
}

countlength(name);

return 0;
}

void countlength(char array[]){
int length = 0;
    for(int i=0; array[i] != '\0';i++){
        length++;
    }
printf("The length of the given name is : %d",length);
}