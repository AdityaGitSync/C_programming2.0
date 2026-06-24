#include<stdio.h>
int main(){
    int n,i,mid,start=0,last=n-1,arr[50],data;
    printf("enter number: ");
    scanf("%d",&n);
    printf("enter number in array: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);    

}
    printf("enter data to search: ");
    scanf("%d",&data);
    //logic for binary search is start from middle index and check data is present at middle index or not if data is present at middle index then we found data and if data is less than middle index then we search in left half of array and if data is greater than middle index then we search in right half of array and repeat this process until we found data or start index is less than or equal to last index
    while(start<=last){
        mid=(start+last)/2;
        if(arr[mid]==data){
            printf("data found at position: %d",mid+1);
            //break statement is very important to use because if we found data then we no need to check remaining element of array and also it will improve performance of program because it will reduce number of iteration
            break;
        }
        else if(data<arr[mid]){
            last=mid-1;
        }
        else{
            start=mid+1;
        }
    }
    if(start>last){
        printf("data not found");
    }
    return 0;
}