/*Program To Find The Number Of Notes Of Hundred,Fifty And Twenty */
#include<stdio.h>
int main(){

    float m;
    printf("Enter Number Of Amount ");
    scanf("%f",&m);

    int n=m*100;
    int h,f,t;
    h=(n/100);
    f=((n%100)/50);
    t=(((n%100)%50)/20);

    printf("The Number Of Hundred Rupees Notes Is %d\n",h);
    printf("The Number Of Fifty Rupees Notes Is %d\n",f);
    printf("The Number Of Twenty Rupees Notes Is %d\n",t);
    printf("The Total Number Of Notes Is : %d\n",h+f+t);
    
    return 0;
}