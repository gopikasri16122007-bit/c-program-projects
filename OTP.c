#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void password_reset()
{
    int ph_no;
    time_t otptime;
    printf("enter a phone number:");
    scanf("%d",&ph_no);
    srand(time(0));
    int OTP=1000+rand()%9000;
    otptime=time(0);
    printf("%d is your OTP \n",OTP);
    printf("enter the  OTP within 10 seconds:");
    int user_OTP;
    scanf("%d",&user_OTP);
    if(difftime(time(NULL),otptime)>=10)
    {
        printf("OTP expired\n");
        password_reset();
        return;
    }
    else if(user_OTP==OTP)
    {
        printf("your OTP is correct \n");
        printf("enter a new password");
        int password;
        scanf("%d",&password);
        printf("password reset successfully\n");
        return;
    }
    else
    {
        printf("wrong OTP try again\n");
        password_reset();
        
    }
}
    
    void main()
    {
        password_reset();
        return;
    }
