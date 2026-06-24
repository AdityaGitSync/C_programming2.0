#include<stdio.h>
int main (){
    int n,arr[50][50],i,j,sum=0;
    printf("enter number: ");
    scanf("%d",&n);
    printf("enter elements: ");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("matrix is: \n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    //logic for sum of diagonal values is to add elements where row index is equal to column index
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(i==j){
                sum+=arr[i][j];
            }
        }
    }
    printf("sum of diagonal values is: %d",sum);
    return 0;
}

