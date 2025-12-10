/*Program TO Find The Sum Of Digits USing Loops */
#include<stdio.h>
int main(){

    int n,sum=0;
    printf("Enter The Number ");
    scanf("%d",&n);

    int q=n,r;
    for(int i=1;i<=100;i++){
        if(q!=0){
            r=q%10;
            q=q/10;
            sum=sum+r;   
        }
    }
    printf("The Sum Of Digits Of The Number IS %d",sum);
    return 0;
}