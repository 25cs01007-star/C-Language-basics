/*Program For Distance Conversion Of KM into Metre,Feet,Inches and Centimeters */
#include<stdio.h>
int main(){

    float d,m,f,i,c;
    printf("The Distance In Km Is : ");
    scanf("%f",&d);

    m=1000*d;
    printf("The Distance In Meter Is : %f\n",m);

    f=3280*d;
    printf("The Distance In Feet Is : %f\n",f);

    i=39370.1*d;
    printf("The Distance In Inche Is : %f\n",i);

    c=100000*d;
    printf("The Distance In Centimeter Is : %f\n",c);

    return 0;
}