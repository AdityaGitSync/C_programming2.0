#include<stdio.h>
int main(){
    int n,i;
    printf("enter a number: ");
    scanf("%d",&n);
    int factorial = 1;
    for(i=1;i<=n;i++){
        factorial *= i; //factorial = factorial * i;    
    }
    printf("factorial of %d is %d\n",n,factorial);
    return 0;
}