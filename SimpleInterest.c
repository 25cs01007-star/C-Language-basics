/*Program To Calculate Simple Interest */
/*Comments Can Not be Nested */

#include<stdio.h>
int main(){

    int p,noy;
    float si,roi;

    printf("Enter Principal Value ");
    scanf("%d",&p); 

    printf("Enter number of years ");
    scanf("%d",&noy);
    
    printf("Enter Rate Of Interest ");
    scanf("%f",&roi);

    si=(p*roi*noy)/100;
    printf("The Simple Statement Is : %f",si);

    return 0;

}