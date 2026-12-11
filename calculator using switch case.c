#include<stdio.h>
int main()
{
    char ch;
    int n1,n2,res=0;
    printf("enter two number:");
    scanf("%d %d",&n1,&n2);
    printf("press + for addition,- for subtraction,* for multiplication,/ for division\n");
    scanf(" %c",&ch);
    switch(ch)
    {
        case '+':
          res=n1+n2;
          printf("%d",res);
          break;
        case '-':
            res=n1-n2;
            printf("%d",res);
            break;
        case '*':
            res=n1*n2;
            printf("%d",res);
            break;
        case  '/':
             res=n1/n2;
             printf("%d",res);
             break;
        default:
             printf("invalid");
    }
}