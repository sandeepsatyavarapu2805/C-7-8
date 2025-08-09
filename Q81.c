#include<stdio.h>
#include<string.h>

int main(){

char newname[1000] = "AMIR ";
char oldname[] = "AKBAR";

strcat(newname,oldname);
puts(newname);

strcpy(newname,oldname);
puts(newname);

return 0;
}