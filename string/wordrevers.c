#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, start, end;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove newline
    str[strcspn(str, "\n")] = '\0';

    int length = strlen(str);

    printf("Reversed word order:\n");

    end = length - 1;

    for(i = length - 1; i >= 0; i--) {
        if(str[i] == ' ' || i == 0) {
            start = (i == 0) ? i : i + 1;

            for(int j = start; j <= end; j++) {
                printf("%c", str[j]);
            }
            printf(" ");

            end = i - 1;
        }
    }

    return 0;
}