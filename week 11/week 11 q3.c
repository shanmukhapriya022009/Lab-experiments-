#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    char *p, *q;

    printf("Enter a string: ");
    scanf("%99s", s1);

    p = s1;
    q = s2;

    while(*p != '\0')
    {
        *q = *p;
        p++;
        q++;
    }

    *q = '\0';

    printf("Copied string = %s", s2);

    return 0;
}