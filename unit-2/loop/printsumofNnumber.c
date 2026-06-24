#include<stdio.h>
int main(){
    int N;
    printf("enter a number: ");
    scanf("%d",&N);
    int sum= 0;
    int count = 1;
    while(count <= N){
        sum += count;
        count++;
    }
    printf("sum of first %d natural numbers is %d", N, sum);
}