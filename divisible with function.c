#include<stdio.h>
#include<stdbool.h>
int div(int n)
{
    if(n%7==0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void main()
{
    int n;
    printf("%d\n",div(49));
    printf("%d\n",div(23));
}