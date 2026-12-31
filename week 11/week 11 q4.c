#include <stdio.h>

int main()
{
    char str[100], *p;
    int upper = 0, lower = 0;
    int digit = 0, other = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while(*p != '\0')
    {
        if(*p >= 'A' && *p <= 'Z')
            upper++;
        else if(*p >= 'a' && *p <= 'z')
            lower++;
        else if(*p >= '0' && *p <= '9')
            digit++;
        else if(*p != '\n')
            other++;

        p++;
    }

    printf("Uppercase = %d\n", upper);
    printf("Lowercase = %d\n", lower);
    printf("Digits = %d\n", digit);
    printf("Other characters = %d", other);

    return 0;
}