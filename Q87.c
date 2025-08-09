#include<stdio.h>
#include<string.h>

// to check whether a charcacter is present in a string 
void checkchar(char str[],char ch,int n);

int main(){

char str[10000];
printf("Enter the string : ");
fgets(str,10000,stdin);
int length = strlen(str);

if (str[length-1] == '\n'){
    str[length-1] = '\0'; 
}
length = strlen(str);
int n = length;

char charcheck;
printf("Enter the character you want to check that it is present in the string : ");
scanf(" %c",&charcheck);

checkchar(str,charcheck,n);

return 0;
}

void checkchar(char str[],char ch,int n){
int count = 0;
for (int i=0;i<n;i++){
    if(str[i] == ch){
        count++;
    }
}
if(count == 0){
    printf("The given character %c is not present in the string \n",ch);
}
else{
    printf("The given character %c is present in the string %d times \n",ch,count);
}

}