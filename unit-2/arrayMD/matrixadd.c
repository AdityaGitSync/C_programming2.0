#include<stdio.h>
int main(){
    int i,j,n,arr1[50][50],arr2[50][50],sum[50][50];
    printf("enter number: ");
    scanf("%d",&n);
    printf("enter elements of first matrix: ");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&arr1[i][j]);
        }
        printf("\n");
    }
    printf("enter elements of second matrix: ");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&arr2[i][j]);
        }
        printf("\n");
    }
    // Adding the two matrices
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            sum[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
    printf("sum of the two matrices is: \n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}