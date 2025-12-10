/*Write A Program To Calculate Gross Salary */
#include<stdio.h>
int main(){

    float bs,ha,hra;
    printf("Enter Basic Salary : ");
    scanf("%f",&bs);
    
    ha=(40*bs)/100;
    printf("The Dearness Allowance Is : %f\n",ha);
    hra=(20*bs)/100;
    printf("The House REnt Allowance Is %f\n",hra);

    float gs=bs+ha+hra;
    printf("The Gross Salary IS : %f",gs);
    return 0;
}