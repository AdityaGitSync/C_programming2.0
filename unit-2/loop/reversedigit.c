#include<stdio.h>
int main(){
    int n,i,rev=0;
    printf("enter number: ");
    scanf("%d",&n);
    while(n>0){
        int reminder=n%10;
        rev=rev*10+reminder;
        n=n/10;

    }
    printf("reverse order of number %d ",rev);

}
