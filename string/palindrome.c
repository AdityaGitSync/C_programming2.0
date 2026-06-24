#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, length, flag = 0;

    // Input string (safe)
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove newline character added by fgets
    str[strcspn(str, "\n")] = '\0';

    // Find length
    length = strlen(str);

    // Check palindrome
    for(i = 0; i < length / 2; i++) {
        if(str[i] != str[length - i - 1]) {
            flag = 1;
            break;
        }
    }

    // Output result
    if(flag == 0)
        printf("The string is a Palindrome");
    else
        printf("The string is NOT a Palindrome");

    return 0;
}