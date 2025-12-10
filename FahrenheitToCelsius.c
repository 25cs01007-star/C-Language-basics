/*Program To Convert Fahrenheit Degree To Celsius Degree */
#include<stdio.h>
int main(){

    float fh,c;
    printf("The Fahrenheit Degree Is : ");
    scanf("%f",&fh);

    c=((fh-32)*5)/9;
    printf("The Celsius Degree Is : %f",c);
    
    return 0;
}