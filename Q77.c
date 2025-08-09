#include<stdio.h>

// input and output in a string
void printstring(char array[]);

int main(){

char firstname[] = "SATYAVARAPU";
char lastname[] = "SANDEEP";

printstring(firstname);
printstring(lastname);

return 0;
}

void printstring(char array[]){
    for(int i=0;array[i] != '\0';i++){
        printf("%c",array[i]);
    }
    printf(" ");
}