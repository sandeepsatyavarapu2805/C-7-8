#include<stdio.h>

// pointer arthmetic

int main(){

char age = '2';
char* ptr = &age;

printf("%u \n", ptr);

ptr++; // this means the address is going to be increased by the size of the data type in this case it is decreased by one since sizeof(char) is 1 .

printf("%u \n", ptr);

ptr--; // this means the address is going to be decreased by the size of the data type in this case it is decreased by one since sizeof(char) is 1 .

printf("%u \n", ptr);

return 0;
}