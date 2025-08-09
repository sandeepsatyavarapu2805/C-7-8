#include<stdio.h>

// pointer arthmetic

int main(){

int num[10];

for(int i=0;i<10;i++){
printf("enter number : ");
scanf("%d",&num[i]);
}

int* ptr = num;

printf("The numbers are : ");

for(int i=0;i<10;i++){
printf("%d ",num[i]);
}

return 0;
}