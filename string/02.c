#include <stdio.h>
#include <string.h>

int main() {
    char str1[101], str2[101];

    // 1. Read two strings from the user (maximum 100 characters each)
    printf("Enter the first string: ");
    scanf("%100s", str1);
    printf("Enter the second string: ");
    scanf("%100s", str2);

    // Display both strings before copying
    printf("\n--- Before Copying ---\n");
    printf("String 1: %s\n", str1);
    printf("String 2: %s\n", str2);

    // 2. Copy the first string into the second string using a built-in function
    strcpy(str2, str1);

    // 3. Display both strings after copying
    printf("\n--- After Copying ---\n");
    printf("String 1: %s\n", str1);
    printf("String 2: %s\n", str2);

    // 4. Additionally, display the length of the copied string
    printf("\nLength of the copied string (String 2): %lu\n", strlen(str2));

    return 0;
}
