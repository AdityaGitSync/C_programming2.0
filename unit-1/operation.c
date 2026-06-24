#include<stdio.h>
int main(){
    int n1,n2;
    printf("enter n1 and n2: ");
    scanf("%d %d",&n1,&n2);
    printf("sum of %d and %d is %d\n",n1,n2,n1+n2);
    printf("product of %d and %d is %d\n",n1,n2,n1*n2);
    printf("difference of %d and %d is %d\n",n1,n2,n1-n2);
    printf("quotient of %d and %d is %d\n",n1,n2,n1/n2);
    printf("remainder of %d and %d is %d\n",n1,n2,n1%n2);

    return 0;
}
