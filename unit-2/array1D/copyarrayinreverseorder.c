#include<stdio.h>

int main() {
    int n, arr1[50], arr2[50], i, j;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Copied array in reverse order: ");
    //copying array in reverse order is start from last index of arr1 and store element in arr2 and increase index of arr2 by 1 until index of arr1 is greater than or equal to 0
    for(i = n - 1, j = 0; i >= 0; i--, j++) {
        arr2[j] = arr1[i];
        printf("%d ", arr2[j]);
    }

    return 0;
}