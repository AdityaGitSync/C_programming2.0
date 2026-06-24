#include<stdio.h>
#include<math.h>
int main(){
    int digit=0,sum=0,n,tem;
    printf("enter your number: ");
    scanf("%d",&n);
    tem=n;
    while(tem!=0){
        digit++;
        tem=tem/10;


    }
    tem=n;
    while(tem!=0){
        int rem=tem%10;
        sum=sum+pow(rem,digit);
        tem=tem/10;
    }
    if(sum==n){
        printf("number is narcissistic");
    }
    else{
        printf("number is not narcissistic");
    }
}