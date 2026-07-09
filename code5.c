int max(int,int,int);
#include<stdio.h>
int main()
{
    int a,b,c,ans;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    printf("Enter the value of c:");
    scanf("%d",&c);
    ans=max(a,b,c);
    printf("maximum of %d,%d,%d is %d",a,b,c,ans);
}
int max(int x,int y,int z)
{
    int q;
    q=(x>y)?((x>z)?x:z):((y>z)?y:z);
    return q;
}