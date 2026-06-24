#include <stdio.h>
//The continue statement skips the current iteration and moves to the next iteration of the loop.

int main()
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
            continue;

        printf("%d ", i);
    }

    return 0;
}
// in countinue statement we can how 5 is not printed because they skip current iteration