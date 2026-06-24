#include<stdio.h>
int main (){
    int n,arr[50],i;
   printf("enter number: ");
    scanf("%d",&n);
    printf("enter number in array: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("reverse of array: ");
    //logic for reverse array is start from last index and print element and decrease index by 1 until index is greater than or equal to 0
    for(i=n-1;i>=0;i--){
        printf("%d",arr[i]);
    }
}