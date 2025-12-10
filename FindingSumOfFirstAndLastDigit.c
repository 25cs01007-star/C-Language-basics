/*Program TO Find The Sum Of First And Last Digit Of Number USing Loops */
#include<stdio.h>
int main(){

    int n,sum=0;
    printf("Enter The Number ");
    scanf("%d",&n);

    int q=n,r,a;
    int i;
    for(int i=1;i>=0;i++){
        if(q!=0){
            r=q%10;
            q=q/10;   
        }
    }
    sum=sum+r;
     q=n;
    for(int i=1;i<=1;i++){
        if(q!=0){
            r=q%10;
            q=q/10;   
        }
    }
    sum=sum+r;
    printf("The Sum Of First And Last Digit Of The Number IS %d",sum);
    return 0;
}