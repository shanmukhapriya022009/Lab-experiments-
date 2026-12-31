#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p;

    p = (int *)malloc(sizeof(int));

    *p = 10;

    printf("Value = %d\n", *p);

    free(p);

    p = NULL;

    printf("Memory is released");

    return 0;
}