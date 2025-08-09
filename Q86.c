#include<stdio.h>
#include<string.h>

// to count the occurence of the vowels in a string
void occvowels(char str[],int n);

// to find the occurence of consonants in a string
void occconsonants(char str[],int n);

// to find the occurence of spaces in a string
void occspaces(char str[],int n);

// to find the occurence of symbols in a string
void occsymbols(char str[],int n);

// to find the occurence of numbers in a string
void occnumbers(char str[],int n);

int main(){

char str[100];
printf("Enter string : ");
fgets(str,100,stdin);
int length = strlen(str);

if(str[length-1] == '\n'){
    str[length-1] = '\0';
}
length = strlen(str);

int n = length;

occvowels(str,n);
occconsonants(str,n);
occspaces(str,n);
occsymbols(str,n);
occnumbers(str,n);

return 0;
}

void occvowels(char str[],int n){
int count1 = 0;
    for(int i=0;i<n;i++){
        if(str[i] == 'a' || str[i] == 'A' ||
           str[i] == 'e' || str[i] == 'E' ||
           str[i] == 'i' || str[i] == 'I' ||
           str[i] == 'o' || str[i] == 'O' ||
           str[i] == 'u' || str[i] == 'U'){
            count1++;
        }
    }
printf("The number of vowels in the string is %d \n",count1);
}

void occconsonants(char str[],int n){
int count2 = 0;
    for(int i=0;i<n;i++){
        if(str[i] == 'b' || str[i] == 'B' ||
             str[i] == 'c' || str[i] == 'C' ||
             str[i] == 'd' || str[i] == 'D' ||
             str[i] == 'f' || str[i] == 'F' ||
             str[i] == 'g' || str[i] == 'G' ||
             str[i] == 'h' || str[i] == 'H' ||
             str[i] == 'j' || str[i] == 'J' ||
             str[i] == 'k' || str[i] == 'K' ||
             str[i] == 'l' || str[i] == 'L' ||
             str[i] == 'm' || str[i] == 'M' ||
             str[i] == 'n' || str[i] == 'N' ||
             str[i] == 'p' || str[i] == 'P' ||
             str[i] == 'q' || str[i] == 'Q' ||
             str[i] == 'r' || str[i] == 'R' ||
             str[i] == 's' || str[i] == 'S' ||
             str[i] == 't' || str[i] == 'T' ||
             str[i] == 'v' || str[i] == 'V' ||
             str[i] == 'w' || str[i] == 'W' ||
             str[i] == 'x' || str[i] == 'X' ||
             str[i] == 'y' || str[i] == 'Y' ||
             str[i] == 'z' || str[i] == 'Z'){
            count2++;
        }
    }
printf("The number of consonants in the string is %d \n",count2);
}

void occspaces(char str[],int n){
int count3 = 0;
    for(int i=0;i<n;i++){
        if(str[i] == ' '){
            count3++;
        }
    }
printf("The number of spaces in the string is %d \n",count3);
}

void occsymbols(char str[],int n){
int count4 = 0;
    for(int i=0;i<n;i++){
        if(str[i] == '!' || str[i] == '@' ||
           str[i] == '#' || str[i] == '$' ||
           str[i] == '%' || str[i] == '^' ||
           str[i] == '&' || str[i] == '*' ||
           str[i] == '?' || str[i] == '/' ||
           str[i] == '.' || str[i] == ',' ||
           str[i] == '+' || str[i] == '-' ||
           str[i] == ':' || str[i] == ';' ||
           str[i] == '>' || str[i] == '<' ||
           str[i] == '~' || str[i] == '`'){
            count4++;
        }
    }
printf("The number of symbols in the string is %d \n",count4);
}

void occnumbers(char str[],int n){
int count5 = 0;
    for(int i=0;i<n;i++){
        if(str[i] == '1' || str[i] == '6' ||
           str[i] == '2' || str[i] == '7' ||
           str[i] == '3' || str[i] == '8' ||
           str[i] == '4' || str[i] == '9' ||
           str[i] == '5' || str[i] == '0'){
            count5++;
        }
    }
printf("The number of numbers in the string is %d \n",count5);
}
