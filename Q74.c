#include<stdio.h>

int main(){
int n;// "n" is the number of first fibonacci numbers
printf("Enter the value of 'n' : ");
scanf("%d",&n);

int fibnum[n];

if(n<=0){
    printf("ENTER A VALID NATURAL NUMBER AS THE VALUE OF 'n'");
    return 1;
}

if(n>=1){fibnum[0] = 0;}
if(n>=2){fibnum[1] = 1;}

for(int i=2;i<n;i++){
    fibnum[i] = fibnum[i-1] + fibnum[i-2];
}

if(n>0){
    printf("The array of First %d Finonacci Numbers is : ",n);
    for(int j=0;j<n;j++){
        printf("%d \t",fibnum[j]);
    }
}

return 0;
}