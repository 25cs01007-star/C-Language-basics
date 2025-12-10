/*Program To Find Perimeter And Area Of Rectangle OR Circumference And Area Of Circle */
#include<stdio.h>
int main(){

    float l,b,r,pi;
    pi=3.141592655359;

    printf("Enter Lenght Of The Rectangle Is ");
    scanf("%f",&l);
    printf("Enter Breadth Of The Rectangle Is ");
    scanf("%f",&b);
    printf("Enter Radius Of The Circle ");
    scanf("%f",&r);

    float aor,por,aoc,coc;
    aor=l*b;
    printf("The Area Of Rectangle Is : %f\n",aor);
    por=2*(l+b);
    printf("The Perimeter Of Rectangle Is : %f\n",por);
    aoc=pi*r*r;
    printf("Area Of Circle Is : %f\n",aoc);
    coc=2*pi*r;
    printf("The Circumference Of The Circle Is : %f\n",coc);

    return 0;
}