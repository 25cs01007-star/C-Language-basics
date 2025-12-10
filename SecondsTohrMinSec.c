/* Program To Convert The Second In The Hours,Minutes And Seconds */
#include<stdio.h>
int main(){

    int n;
    printf("Enter Seconds : ");
    scanf("%d",&n);

    int hr=n/3600;
    int min=(n%3600)/60;
    int sec=(n%3600)%60;

    printf("%d Hours %d Minutes %d Seconds ",hr,min,sec);

    return 0;
}