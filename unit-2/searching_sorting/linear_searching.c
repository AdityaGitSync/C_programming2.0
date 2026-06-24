#include <stdio.h>
int main (){
    int n,arr[50],i,data,pos;
    printf("enter number: ");
    scanf("%d",&n);
    printf("enter number in array: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter data to search: ");
    scanf("%d",&data);
    //logic for linear search
    for(i=0;i<n;i++){
        if(arr[i]==data){
            pos=i+1;
            //very important to use break statement because if we found data then we no need to check remaining element of array and also it will improve performance of program because it will reduce number of iteration
            break;
        }
    }
    if(i<n){
        printf("data found at position: %d",pos);
    }
    else{
        printf("data not found");
    }
    return 0;
}