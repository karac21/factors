int prime(int);
#include<stdio.h>
int main()
{
    int n,ans;
    printf("ENTER THE VALUE OF N:");
    scanf("%d",&n);
    ans=prime(n);
    if(ans==1)
    printf("not a prime number");
    else
    printf("prime number");

    
}
int prime(int x)
{
    int i;
    for(i=2;i<x;i++)
    {
        if(x%i==0)
        
        return 1;
        else
    return 0;
    }
}