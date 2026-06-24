/**
 * C program to convert string to lowercase using strlwr() string function
 */

#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100 // Maximum string size

int main()
{
    char str[MAX_SIZE];

    /* Input string from user */
    printf("Enter any string: ");
    fgets(str, MAX_SIZE, stdin);

    strlwr(str[MAX_SIZE]); // Convert to lowercase

    printf("Lowercase string: %s", str);

    return 0;
}