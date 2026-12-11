#include<stdio.h>
#include<stdbool.h>
bool prime(int i,int n)
{
    if(i==n)
    {
        return 1;
    }
    if(n%i==0)
    {
        return 0; 
    }
    i++;
    prime(i,n);
}
void main()
{
    int i=1,n=6;
    printf("%d\n",prime(i,n));
}