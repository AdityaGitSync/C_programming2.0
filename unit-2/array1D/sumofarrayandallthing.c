#include<stdio.h>
int main(){
    int n,i;
    printf("enter number: ");
    scanf("%d",&n);
    int arr[50];
    printf("enter number in array: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int sum=0;
    int avg;
    for(i=0;i<n;i++){
        sum=sum+arr[i];
        avg=sum/n;

    }
    printf("sum and avg are give store number in array is %d %d",sum,avg);

}