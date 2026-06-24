#include <stdio.h>
#include <string.h>

int main() {
    char str1[101], str2[101];
    int i;

    // 1. Read two strings from the user
    printf("Enter the first string: ");
    scanf("%100s", str1);
    printf("Enter the second string: ");
    scanf("%100s", str2);

    // Display strings before copying using putchar
    printf("\n--- Before Copying ---\n");
    printf("String 1: ");
    for(i = 0; str1[i] != '\0'; i++) {
        putchar(str1[i]);
    }
    putchar('\n');

    printf("String 2: ");
    for(i = 0; str2[i] != '\0'; i++) {
        putchar(str2[i]);
    }
    putchar('\n');

    // 2. Copy the first string into the second
    strcpy(str2, str1);

    // 3. Display strings after copying using putchar
    printf("\n--- After Copying ---\n");
    printf("String 1: ");
    for(i = 0; str1[i] != '\0'; i++) {
        putchar(str1[i]);
    }
    putchar('\n');

    printf("String 2: ");
    for(i = 0; str2[i] != '\0'; i++) {
        putchar(str2[i]);
    }
    putchar('\n');

    // 4. Display the length
    printf("\nLength of the copied string (String 2): %zu\n", strlen(str2));

    return 0;
}
