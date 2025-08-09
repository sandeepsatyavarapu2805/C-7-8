#include<stdio.h>

// writing Q69 type using pointers

int main(){
int aadhaar[5];

int* ptr = &aadhaar[0];

for(int i=0;i<5;i++){
printf("%d index : ",i);
scanf("%d",(ptr+i));
}

for(int i=0;i<5;i++){
printf("The adhaar number is : %d \n",*(ptr+i));
}

return 0;
}