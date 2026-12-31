#include<stdio.h>
#include<stdlib.h>
int maximum(int a,int b,int c);
int minimum(int a,int b,int c);
int main()
{
    int a,b,c,max,min;
    printf("enter three numbers:");
    scanf("%d%d%d",&a,&b,&c);
    max=maximum(a,b,c);
    min=minimum(a,b,c);
    printf("maximum number=%d\n",max);
    printf("minimum number=%d\n",min);
    return 0;
}
int maximum(int a,int b,int c)
{
if(a>=b && a>=c)
return a;
else if(b>=c && b>=a)
return b;
else
return c;
}
int minimum(int a,int b,int c)
{
if(a<=b&&a<=c)
return a;
else if (b<=c&&b<=a)
return b;
else
return c;
}

    