#include<stdio.h>
int main(){

   float sp,p,cp;
   printf("Enter Selling Price For 15 Items ");
   scanf("%f",&sp);
   printf("Enter Profit On 15 Items ");
   scanf("%f",&p);

   cp=(sp-p)/15;
   printf("Cost Price Of Each Item Is %f",cp); 

    return 0;
}