#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n,original,reverse=0,rem;
    printf("enter a number:");
    scanf("%d",&n);
    original=n;
    while(n>0)
    rem=n%10; 
    reverse=reverse*10+rem;
    n=n/10;
    
    if(original==reverse)
    printf("it is a palindrome");
    else
    printf("it is not a palindrome");
    
    return 0;
}