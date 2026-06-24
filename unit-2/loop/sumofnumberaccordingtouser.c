#include <stdio.h>

int main()
{
    int num, sum = 0;
    char choice;

    do
    {
        printf("Enter a number: ");
        scanf("%d", &num);

        sum = sum + num;

        printf("Do you want to continue? (y/n): ");
        scanf(" %c", &choice);

    } while(choice == 'y' || choice == 'Y');

    printf("Total Sum = %d\n", sum);

    return 0;
}