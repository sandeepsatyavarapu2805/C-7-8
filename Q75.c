#include<stdio.h>

int main(){
int tables[2][12];

for(int i=0;i<12;i++){
    tables[0][i] = (2*(i+1));
}

for(int j=0;j<12;j++){
    tables[1][j] = (3*(j+1));
}

printf("2 TABLE\t\t3 TABLE \n");

for(int m=0;m<12;m++){
    printf("%d\t\t%d \n",tables[0][m],tables[1][m]);
}

printf("2 TABLE : ");

for(int k=0;k<12;k++){
printf("%d ",tables[0][k]);
}

printf("\n");
printf("3 TABLE : ");

for(int l=0;l<12;l++){
    printf("%d ",tables[1][l]);
}

return 0;
}