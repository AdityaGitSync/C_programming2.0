#include <stdio.h>

int main() {
    char str[100];
    int i, j;

    printf("Enter string: ");
    gets(str); // Note: gets() is unsafe, consider using fgets() in production code
    // scanf("%s", str);

    for(i = 0; str[i]; i++) {
        for(j = i + 1; str[j]; j++) {
            if(str[i] == str[j]) {
                str[j] = '#';   // mark duplicate
            }
        }
    }

    // print without duplicates
    for(i = 0; str[i]; i++) {
        if(str[i] != '#') {
            printf("%c", str[i]);
        }
    }

    return 0;
}