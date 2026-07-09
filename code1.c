void factor(int);
#include<stdio.h>
int main()
{
    int n;
    printf("ENTER THE VALUE OF N:");
    scanf("%d",&n);
    factor(n);
}
void factor(int x)
{
    int i;
    for(i=1;i<=x;i++)
    {
        if(x%i==0)
        {
            printf("\t%d",i);
        }
    }
}