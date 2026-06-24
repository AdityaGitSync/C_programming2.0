/**
 * C program to convert lowercase to uppercase string using strupr()
 */

#include <stdio.h>
#include <string.h>

#define MAX_SIZE 100

int main()
{
    char str[MAX_SIZE];

    /* Input string from user */
    printf("Enter your text : ");
    fgets(str, MAX_SIZE, stdin);

    strupr(str);

    printf("Uppercase string : %s\n", str);

    return 0;
}