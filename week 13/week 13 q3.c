#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int i;
    float total = 0;

    if(argc < 3)
    {
        printf("Enter name and marks");
        return 1;
    }

    printf("Student Name = %s\n", argv[1]);

    for(i = 2; i < argc; i++)
    {
        total += atof(argv[i]);
    }

    printf("Total Marks = %.2f", total);

    return 0;
}