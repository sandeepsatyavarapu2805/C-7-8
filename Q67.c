#include<stdio.h>

//printing the price of an item with gst included

int main(){
float itemsprice[3];

printf("Enter prices of 1st item : ");
scanf("%f", &itemsprice[0]);

printf("Enter prices of 2nd item : ");
scanf("%f", &itemsprice[1]);

printf("Enter prices of 3rd item : ");
scanf("%f", &itemsprice[2]);

itemsprice[0] = itemsprice[0]*1.18;
itemsprice[1] = itemsprice[1]*1.18;
itemsprice[2] = itemsprice[2]*1.18;

printf("The price of the items are : %.2f , %.2f , %.2f", itemsprice[0],itemsprice[1],itemsprice[2]);

return 0;
}