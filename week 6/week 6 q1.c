#include<stdio.h>
#include<string.h>

int main()
{
 int n,i;
 unsigned long long fact=1;
 
 printf("enter a number:");
 scanf("%d",&n);
 
 for(i=1;i<=n;i++)
 {
 fact=fact*i;
 }
 printf("factorial=%llu",fact);
 
 return 0;
 
}