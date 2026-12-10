#include<stdio.h>
void main()
{
    int default_pass=123,user_pass=0,count=3;
    char hint[]="MY favourite number";
    int choice;
    while(1)
    {
        printf("enter pass:");
        scanf("%d",&user_pass);
        if(user_pass==default_pass){
        printf("unlock password\n");
        }
        else
        {
            count--;
            if(count==0)
            {
                printf("password locked\n");
            }
            else
            {
                printf("wrong password %d attempt left try again\n",count);
                printf("Do you want hint");
                printf("1.yes\n");
                printf("2.No,\n");
                printf("Enter choice");
                scanf("%d",&choice);
                if(choice==1)
                {
                    printf("Hint:%s\n",hint);
                }
            }
        }
    }
}