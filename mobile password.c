

#include <stdio.h>
void main()
{
    int password, i;

    for(i = 1; i <= 3; i++)
    {
        printf("Enter password: ");
        scanf("%d", &password);

        if(password == 1234)
        {
            printf("Correct Password\n");
            printf("Mobile Unlocked!");
            
        }
        else
        {
            printf("Wrong Password\n");
        }
    }

    if(i == 4)
    {
        printf("Mobile Locked!");
    }

    
}