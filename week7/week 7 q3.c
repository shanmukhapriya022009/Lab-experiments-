#include<stdio.h>
#include<stdlib.h>
#define pi 3.14
#define area(r) pi*r*r
#define perimeter(l,b) 2*(l+b)

int main()
{
 float radius,length,breadth;
 printf("enter radius of circle:");
 scanf("%f",&radius);
 printf("enter length of rectangle:");
 scanf("%f",&length);
 printf("enter breadth of rectangle:");
 scanf("%f",&breadth);
 printf("\n area of circle=%.2f",area(radius));
 printf("\n perimeter of rectangle=%.2f",perimeter(length,breadth));
 
 return 0;
    
}