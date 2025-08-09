#include<stdio.h>
#include<string.h>

//string comparision takes place by its size

int main(){

char str1[100],str2[100];
printf("Enter string 1 : ");
fgets(str1,100,stdin);
printf("Enter string 2 : ");
fgets(str2,100,stdin);

int length1 = strlen(str1);
if(str1[length1-1] == '\n'){
    str1[length1-1] = '\0';
}

int length2 = strlen(str2);
if(str2[length2-1] == '\n'){
    str2[length2-1] = '\0';
}

int result = strcmp(str1,str2);
printf("%d",result);

return 0;
}