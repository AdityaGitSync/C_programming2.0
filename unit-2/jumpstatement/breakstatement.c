#include <stdio.h>

//The break statement is used to immediately terminate a loop or switch statement.
int main()
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
            break;

        printf("%d ", i);
    }

    return 0;
}
// check out very very important

