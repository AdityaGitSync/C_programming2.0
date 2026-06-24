#include<stdio.h>
int main (){
    int n1,n2;
    printf("enter n1 and n2: ");
    scanf("%d %d",&n1,&n2);
    while(n1<=n2){
        if(n1%7==0){
            printf("%d ", n1);
        }
        n1++;
    }
}