/*Program TO Find The Total Number Of Illiterate Men And Women */
/*It Is A Question Refers Through Let Us C Chapter 1 5th Edition */
#include<stdio.h>
int main(){
    
    int t=80000;
    int tnom=(t*52)/100;
    int tnow=t-tnom;
    int tl=(t*48)/100;
    int tlm=(t*35)/100;
    int tlw=(t*13)/100;
    int tilm=tnom-tlm;
    int tilw=tnow-tlw;

    printf("Total Number Of Illetrate Man : %d\n",tilm);
    printf("Total Number Of Illetrate Women : %d",tilw);

    return 0;
}