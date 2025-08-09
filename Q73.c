#include<stdio.h>

// this function reversses an array
void fliparray(int array[],int n);

int main(){

int n;
printf("Enter the size of the array : ");
scanf("%d",&n);

int array[n];
for(int i = 0;i<n;i++){
    printf("Enter the %d index :",i);
    scanf("%d",&array[i]);
}

fliparray(array,n);

return 0;
}

void fliparray(int array[],int n){
int reversearray[n];

for(int j = 0;j<n;j++){
    reversearray[j] = array[n-1-j];
}

printf("The new array is : \t");

for(int k = 0;k < n;k++){
    printf("%d \t",reversearray[k]);
}

}