#include<stdio.h>
int main(){
    int i,j,k,arr1[50][50],arr2[50][50],mul[50][50],n;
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
    // Multiplying the two matrices
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            mul[i][j] = 0;
            for(k=0;k<n;k++){
                mul[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }
    printf("product of the two matrices is: \n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d ",mul[i][j]);
        }
        printf("\n");
    }
    return 0;
}   