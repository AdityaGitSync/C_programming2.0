#include<stdio.h>
int main(){
    int a,b;
    printf("enter a and b: ");
    scanf("%d %d",&a,&b);
    int max = (a>b) ? a : b;
    printf("max of %d and %d is %d\n",a,b,max);
    return 0;
}