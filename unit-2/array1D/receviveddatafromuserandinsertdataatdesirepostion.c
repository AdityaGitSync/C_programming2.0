#include<stdio.h>
int main(){
    int n,i,pos=0,data,arr[50];
    printf("enter number: ");
    scanf("%d",&n);
    printf("enter number in array: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter position and data: ");
    scanf("%d %d",&pos,&data);
    //logic for insert data at desire position is start from last index and store element in next index until index is greater than or equal to position and store data at position-1 because array index start from 0
    for(i=n-1;i>=pos-1;i--){
        arr[i+1]=arr[i]; 
}
    arr[pos-1]=data;
    n++;
    printf("array after insertion: ");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}