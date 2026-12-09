#include<stdio.h>
int main()
{
    int n,res=1,i;
    printf("enter a number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        res=res*i;
    }
    printf("%d",res);
}