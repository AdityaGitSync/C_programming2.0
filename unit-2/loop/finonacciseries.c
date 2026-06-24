#include<stdio.h>
int main (){
    int limit,fir=0,sec=1,sum=0;
    printf("\nenter limit: ");
    scanf("%d",&limit);
    while(sum<=limit){
    fir=sec;
    sec=sum;
    sum=fir+sec;
    printf("%d\n",sum);
}


}