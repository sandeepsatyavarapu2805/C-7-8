#include<stdio.h>

// Multi Dimensional Array : 2 

int main(){
 
// for marks of 2 students for 3 subjects

int marks[2][3];

marks[0][0]= 91;
marks[0][1]= 93;
marks[0][2]= 87;

marks[1][0]= 95;
marks[1][1]= 93;
marks[1][2]= 90;

for(int i=0;i<2;i++){
int j =0;
printf("%d \t", marks[i][j]);
printf("%d \t", marks[i][j+1]);
printf("%d \t", marks[i][j+2]);
printf("\n");
}

return 0;
}
