#include<stdio.h>
int main(){
    int n1,n2;
    printf("enter n1 and n2: ");
    scanf("%d %d",&n1,&n2);
    if(n1<0 && n2<0){
        printf("absolute value of %d is %d\n",n1,-n1);
        printf("absolute value of %d is %d\n",n2,-n2);
    }
    else if(n1<0){
        printf("absolute value of %d is %d\n",n1,-n1);
        printf("absolute value of %d is %d\n",n2,n2);
    }
    else if(n2<0){
        printf("absolute value of %d is %d\n",n1,n1);
        printf("absolute value of %d is %d\n",n2,-n2);
    }
    else{
        printf("absolute value of %d is %d\n",n1,n1);
        printf("absolute value of %d is %d\n",n2,n2);
    }
    return 0;
}