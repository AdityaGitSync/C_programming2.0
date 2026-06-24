#include<stdio.h>
int main (){
    int n,arr[50],i,j,temp;
    printf("enter number: ");
    scanf("%d",&n);
    printf("enter number in array: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    //logic for exchange sort is start from first index and compare element with next element if element is greater than next element then swap element and next element and continue this process until index is less than n-1
    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("sorted array: ");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}