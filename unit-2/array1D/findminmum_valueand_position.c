#include<stdio.h>
int main (){
    int n,arr[50],pos=0,i;
    printf("enter number: ");
    scanf("%d",&n);
    printf("enter number in array: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int min=arr[0];
    for(i=0;i<n;i++){
        if(arr[i]<min){
            arr[i]=min;
            pos=i+1;
        }
    }
    printf("minimunm element %d present at %d",min,pos);
}