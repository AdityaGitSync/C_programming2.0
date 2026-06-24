#include<stdio.h>
int main (){
    char op;
    int n1,n2;
    printf("enter n1 and n2: ");
    scanf("%d %d",&n1,&n2);
    printf("enter an operator: ");
    scanf(" %c",&op);
    switch(op){
        case '+':
            printf("sum of %d and %d is %d\n",n1,n2,n1+n2);
            break;
        case '-':
            printf("difference of %d and %d is %d\n",n1,n2,n1-n2);
            break;
        case '*':
            printf("product of %d and %d is %d\n",n1,n2,n1*n2);
            break;
        case '/':
            printf("quotient of %d and %d is %d\n",n1,n2,n1/n2);
            break;
        case '%':
            printf("remainder of %d and %d is %d\n",n1,n2,n1%n2);
            break;
        default:
            printf("invalid operator\n");           
}
}