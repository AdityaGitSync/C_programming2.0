#include<stdio.h>
int main(){
    int n,pos,arr[50],i;
    printf("enter number: ");
    scanf("%d",&n);
    printf("enter number in array: ");
    for(i=0;i<n;i++){   
        scanf("%d",&arr[i]);
    }
    printf("enter position: ");
    scanf("%d",&pos);
    //logic for delete data from desire position is start from position-1 and store element in previous index until index is less than n-1 and decrease n by 1 because we delete one element from array
    for(i=pos-1;i<n-1;i++){
        arr[i]=arr[i+1];
        n--;
}
    printf("array after deletion: ");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}