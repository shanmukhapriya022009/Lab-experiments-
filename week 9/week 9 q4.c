#include <stdio.h>
#include <string.h>

int main()
{
    char a[100];
    int i, carry = 1;

    printf("Enter binary number: ");
    scanf("%s", a);

    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] != '0' && a[i] != '1')
        {
            printf("Invalid binary number");
            return 0;
        }
    }

    int len = strlen(a);

    for(i = 0; i < len; i++)
    {
        if(a[i] == '0')
            a[i] = '1';
        else
            a[i] = '0';
    }

    for(i = len-1; i >= 0; i--)
    {
        if(a[i] == '0')
        {
            a[i] = '1';
            carry = 0;
            break;
        }
        else
        {
            a[i] = '0';
        }
    }

    printf("2's complement = %s", a);

    return 0;
}