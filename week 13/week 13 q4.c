#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a, *temp, n, newn, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    a = (int *)malloc(n * sizeof(int));

    if(a == NULL)
        return 1;

    printf("Enter elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter new size: ");
    scanf("%d", &newn);

    temp = (int *)realloc(a, newn * sizeof(int));

    if(temp == NULL)
    {
        free(a);
        return 1;
    }

    a = temp;

    printf("Enter additional elements:\n");

    for(i = n; i < newn; i++)
        scanf("%d", &a[i]);

    printf("Array elements:\n");

    for(i = 0; i < newn; i++)
        printf("%d ", a[i]);

    free(a);

    return 0;
}