#include <stdio.h>

int main()
{
    int password, i;

    for(i = 1; i <= 3; i++)
    {
        printf("\nAttempt %d\n", i);

        printf("Enter password: ");
        scanf("%d", &password);

        if(password == 1234)
        {
            printf("Mobile unlocked!!\n");
            break;
        }
        else
        {
            printf("Wrong password!\n");
        }
    }

    if(i == 4)
    {
        printf("Mobile locked!\n");
    }

    return 0;
}

