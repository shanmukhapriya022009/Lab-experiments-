#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n,nf,r,rf,ncr,nrf;
    int fact(int);
    printf("enter n&r:");
    scanf("%d%d",&n,&r);
    nf=fact(n),rf=fact(r),nrf=fact(n-r);
    ncr=nf/(rf*nrf);
    printf("\n ncr=%d",ncr);
    
}
int fact(int x)
{
int i,fact=1;
for(i=1;i<=x;i++)
fact=fact*i;

return fact;
}