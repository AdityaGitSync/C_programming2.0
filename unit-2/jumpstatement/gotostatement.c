#include <stdio.h>
//goto transfers program control to a labeled statement.
/* int main()
{
    int i = 1;

start:
      printf("%d\n", i);
      i++;

      if(i <= 5)
        goto start;

    return 0;
} */

//The goto statement transfers program control unconditionally to a labeled statement within the same function.
#include <stdio.h>

int main()
{
    int password;

login:

    printf("Enter password: ");
    scanf("%d", &password);

    if(password != 1234)
    {
        printf("Wrong Password!\n");
        goto login;
    }

    printf("Login Successful");

    return 0;
}