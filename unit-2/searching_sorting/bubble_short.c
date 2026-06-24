#include<stdio.h>
int main(){
    int n,arr[50],i,j,temp;
    printf("enter number: ");
    scanf("%d",&n);
    printf("enter number in array: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    //logic for bubble sort is start from first index and compare element with next element if element is greater than next element then swap element and next element and increase index by 1 until index is less than n-1 because we compare element with next element and also we need to repeat this process n-1 times because in first iteration we will get largest element at last index and in second iteration we will get second largest element at second last index and so
    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
            //assending order is if element is greater than next element then swap element and next element and for descending order is if element is less than next element then swap element and next element
            //descending order is if element is less than next element then swap element and next element and for assending order is if element is greater than next element then swap element and next element
            if(arr[j]<arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("sorted array is: ");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}