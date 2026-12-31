#include <stdio.h>

// Function declarations
int add(int, int);
int sub(int, int);
int mult(int, int);
float division(int, int);

int main()
{
int a, b, choice;

printf("Enter two numbers: ");
scanf("%d%d", &a, &b);

printf("\n----- MENU -----");
printf("\n1. Addition");
printf("\n2. Subtraction");
printf("\n3. Multiplication");
printf("\n4. Division");

printf("\nEnter your choice: ");
scanf("%d", &choice);

switch(choice)
{
    case 1:
        printf("Addition = %d", add(a, b));
        break;

    case 2:
        printf("Subtraction = %d", sub(a, b));
        break;

    case 3:
        printf("Multiplication = %d", mult(a, b));
        break;

    case 4:
        if(b != 0)
            printf("Division = %.2f", division(a, b));
        else
            printf("Division by zero is not possible");
        break;

    default:
        printf("Invalid choice");
}

return 0;

}

// Function definitions
int add(int a, int b)
{
return a + b;
}

int sub(int a, int b)
{
return a - b;
}

int mult(int a, int b)
{
return a * b;
}

float division(int a, int b)
{
return (float)a / b;
}