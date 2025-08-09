#include<stdio.h>

// function to count the odd numbers in an array
void count(int *array,int n);

int main(){

int n;
printf("Enter n :");
scanf("%d",&n);

int num[n];

for(int i=0;i<n;i++){
    printf("Enter number %d :",i);
    scanf("%d",&num[i]);
}

count(num,n);

return 0;
}

void count(int *array,int n){

int oddnum = 0;

for(int i=0;i<n;i++){
if(array[i] % 2 != 0){
    oddnum++;
}
}

printf("The number of odd numbers in this array is : %d",oddnum);

}