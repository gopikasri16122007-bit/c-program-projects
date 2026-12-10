#include<stdio.h>
#include<math.h>
void main()
{
    int rem=0,res=0,c=0,temp,n,power;
    printf("enter a number:");
    scanf("%d",&n);
    temp=n;
    while(n!=0)
    {
        c++;
        n=n/10;
    }
    n=temp;
    while(n!=0)
    {
        rem=n%10;
        power=pow(rem,c);
        res=res+power;
        n=n/10;
    }    
        if(res==temp)
        {
            printf("yes\n");
        }
        else
        {
            printf("no\n");
        }
        
}