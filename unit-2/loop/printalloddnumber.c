#include<stdio.h>
int main (){
    int count,n;
    printf("eneter a number: ");
    scanf("%d",&n);
    count = 1;
    while(count <= n){
        printf("%d ", count);
        count=count+2;   
}
}