#include<stdio.h>
#include<string.h>

// Slicing a string

void slice(char str[],int n,int m);

int main(){

char str[100];
printf("Enter string : ");
fgets(str,100,stdin);
int length = strlen(str);

if(str[length-1] == '\n'){
    str[length-1] = '\0';
}
length = strlen(str);

int n,m;
printf("Enter 'n': ");
scanf("%d",&n);
printf("Enter 'm': ");
scanf("%d",&m);

slice(str,n,m);

return 0;
}

void slice(char str[],int n,int m){
char sliced[m-n+1];
if(n<0 || m>strlen(str) || n>=m){
    printf("Please Enter Valid Indices");
    return;
}

int j=0;
for(int i=n;i<m;i++){
    sliced[j++] = str [i];        
}
sliced[j] = '\0';

puts(sliced);

}