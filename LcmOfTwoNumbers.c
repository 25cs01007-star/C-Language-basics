/* Program To Calculate The LCM Of Two Numbers */
#include<stdio.h>
int main(){

    int a,b;
    printf("Enter 1st Number : ");
    scanf("%d",&a);
    printf("Enter 2nd Number : ");
    scanf("%d",&b);
    int lcm=1;

    while(a!=1 || b!=1){
        for(int j=2;j<=b;j++){
            if(((a%j==0) && a!=1) || ((b%j==0) && b!=0)){
               if(a%j==0  && a!=0) a=a/j;
               if (b%j==0 && b!=0) b=b/j;
                lcm=lcm*j;
                break;
            }
        }
    }
    
    printf("The Lcm Is: %d",lcm);
    return 0;
}