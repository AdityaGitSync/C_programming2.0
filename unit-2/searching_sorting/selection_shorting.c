#include<stdio.h>
int main(){
    int n,i,j,arr[50],temp;
    printf("enter number: ");
    scanf("%d",&n);
    printf("enter elements: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    //logic for selection sort is start from first index and find minimum element in array and store minimum element in temp variable and store element at first index in minimum element index and store temp variable in first index and increase index by 1 until index is less than n-1 because last element will be automatically sorted
    for(i=0;i<n-1;i++){
        int smallestindex=i;
        for(j=i+1;j<n;j++){
            if(arr[j]<arr[smallestindex]){
                smallestindex=j;
            }
        }
        temp=arr[i];
        arr[i]=arr[smallestindex];
        arr[smallestindex]=temp;
    }
    printf("sorted array is: ");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
        
}