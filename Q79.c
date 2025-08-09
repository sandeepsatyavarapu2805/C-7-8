#include<stdio.h>

int main(){

char intro[100];
printf("Enter the text :");
fgets(intro,100,stdin);

puts(intro);

return 0;
}