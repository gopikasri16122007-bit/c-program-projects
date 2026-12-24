#include<stdio.h>
void inner_j(int n,int j)
{
    if(j==n+1)
    {
         return;
    }
    printf("* ");
    inner_j(n,j+1);
}
void outer_i(int n,int i,int j)
{
    if(i==n+1)
    {
        return;
    }
    inner_j(n,j);
    printf("\n");
    j=1;
    outer_i(n,i+1,j);
}
void main()
{ 
    int n,i=1,j=1;
    printf("enter the element:");
    scanf("%d",&n);
    outer_i(n,i,j);
}