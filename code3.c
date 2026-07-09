int factorial(int);
#include<stdio.h>
int main()
{
    int n,ans;
    printf("ENTER THE VALUE OF N:");
    scanf("%d",&n);
    ans=factorial(n);
    printf("%d!=%d",n,ans);
}
int factorial(int x)
{
    int i,z=1;
    for(i=1;i<=x;i++)
    {
        z=z*i;
    }
    return z;
}