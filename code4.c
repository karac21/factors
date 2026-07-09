int power(int,int);
#include<stdio.h>
int main()
{
    int a,b,ans;
    printf("a:");
    scanf("%d",&a);
    printf("b:");
    scanf("%d",&b);
    ans=power(a,b);
    printf("%d^%d=%d",a,b,ans);
}
int power(int x,int y)
{
    int i,z=1;
    for(i=1;i<=y;i++)
    {
        z=z*x;
    }
    return z;
}