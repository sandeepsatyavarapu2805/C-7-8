#include<stdio.h>

int main(){

char str[100];
char ch;

printf("Enter Character : ");
for(int i=0;i<100;i++){
    scanf("%c",&ch);
    if(ch == '\n'){
        str[i] = '\0';
        break;
    }
    str[i] = ch;
}

puts(str);

return 0;
}