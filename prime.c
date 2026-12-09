#include<stdio.h>
#include<stdbool.h>
int main()
{
    int n;
    bool flag=1;
    printf("enter number:");
    scanf("%d",&n);
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            flag=0;
            break;
        }
    }
    if(flag)
    {
        printf("prime");
    }
    else
    {
        printf("not a prime");
    }
}    