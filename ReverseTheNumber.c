/*Program TO Find The Reverse The Number USing Loops */
#include<stdio.h>
int main(){

    int n;
    printf("Enter The Number ");
    scanf("%d",&n);

    int q=n,r;
    printf("The Reverse OF The Number Is : ");
    for(int i=1;i>=0;i++){
        if(q!=0){
            r=q%10;
            q=q/10;
            printf("%d",r);  
        }
    }
    return 0;
}