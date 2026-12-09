#include<stdio.h>
#include<math.h>
int main()
{
    int n1,n2,choice,res1,res2,res3,res4;
    printf("enter the 2 number:");
    scanf("%d %d",&n1,&n2);
    printf("press 1 for addition, 2 for subtraction, 3 for multiplication, 4 for division, 5 for comparison:");

    scanf("%d",&choice);
    if (choice==1)
    {
        res1=n1+n2;
        printf("result:%d",res1);
    }
    else if(choice==2)
    { 
        res2=n1-n2;
        printf("result:%d",res2);
    }
    else if(choice==3)
    {
        res3=n1*n2;
        printf("result:%d",res3);
    }
    else if(choice==4)
    { 
        res4=n1/n2;
        printf("result:%d",res4);
    }
    else if(choice==5)
    { 
        if(n1>n2)
        {
            printf("n1 is greater");

        }
        else
        {
            printf("n1 is not greater");
        }
    }
    else
       
    {
        printf("invalid choice");
    }
    return 0;
}
    
