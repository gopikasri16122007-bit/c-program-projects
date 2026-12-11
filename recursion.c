#include<stdio.h>
void print(int i,int n)
{
    if(n-1==i)
    {
        return;
    }
    printf("%d",i);
    i--;
    print(i,n);
}
void main()
{
    int i=10,n=1;
    print(i,n);
}