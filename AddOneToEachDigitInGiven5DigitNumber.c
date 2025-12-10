#include<stdio.h>
int main(){

   int n;
   printf("Enter The 5-Digit Number ");
   scanf("%d",&n);

    int q1,q2,q3,q4,q5,r1,r2,r3,r4,r5;
    r1=n%10;
    q1=n/10;
    r2=q1%10;
    q2=q1/10;
    r3=q2%10;
    q3=q2/10;
    r4=q3%10;
    q4=q3/10;
    r5=q4%10;
    q5=q4/10;

    printf("%d%d%d%d%d",(r5+1)%10,(r4+1)%10,(r3+1)%10,(r2+1)%10,(r1+1)%10);

    return 0;
}