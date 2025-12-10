/*Program To Swap The Number Without Using External Variable */
#include<stdio.h>
int main(){

    int a,b;
    printf("Enter 1st Number ");
    scanf("%d",&a);
    printf("Enter 2nd Number ");
    scanf("%d",&b);

    a=a+b;
    b=a-b;
    a=a-b;

    printf("Value Of 1st Number Is : %d\n",a);
    printf("Value Of 2nd Number Is : %d",b);


    return 0;
}