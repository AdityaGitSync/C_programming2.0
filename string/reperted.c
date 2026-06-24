#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, k, length;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove newline
    str[strcspn(str, "\n")] = '\0';

    length = strlen(str);

    // Remove duplicates
    for(i = 0; i < length; i++) {
        for(j = i + 1; j < length; ) {
            if(str[i] == str[j]) {
                // Shift left
                for(k = j; k < length; k++) {
                    str[k] = str[k + 1];
                }
                length--;
            } else {
                j++;
            }
        }
    }

    printf("String after removing duplicates: %s", str);

    return 0;
}