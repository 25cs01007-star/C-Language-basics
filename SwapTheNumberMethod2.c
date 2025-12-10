/*Program To Swap The Number Using Temporary Variable */
#include<stdio.h>
int main(){

    int a,b,temp;
    printf("Enter 1st Number ");
    scanf("%d",&a);
    printf("Enter 2nd Number ");
    scanf("%d",&b);

    temp=a;
    a=b;
    b=temp;

    printf("The Value Of 1st Number Is : %d\n",a);
    printf("The Value Of 2nd Number Is : %d",b);

    return 0;
}