/*Program To Calculate Total Marks And Percentage */
#include<stdio.h>
int main(){
    /*The Maximum Marks Student Attain In The Subject Is 100 */
    float m1,m2,m3,m4,m5;
    printf("Enter 1st Subject Marks : ");
    scanf("%f",&m1);
    printf("Enter 2nd  Subject Marks : ");
    scanf("%f",&m2);
    printf("Enter 3rd Subject Marks : ");
    scanf("%f",&m3);
    printf("Enter 4th Subject Marks : ");
    scanf("%f",&m4);
    printf("Enter 5th Subject Marks : ");
    scanf("%f",&m5);

    float tm,p;
    tm=m1+m2+m3+m4+m5;
    printf("The Total Marks Obtained : %f\n",tm);

    p=tm/5;
    printf("The Percentage Of The Student Is : %f",p);

    return 0;
}