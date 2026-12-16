#include<stdio.h>
#include<string.h>
void main()
{
    char name1[50]="welcome to C programming";
    int len=strlen(name1); 
    int res=1;
    for(int i=0;i<len;i++)
    {
        if(name1[i] ==' ')
        {
            res++;
        }
    }
    printf("%d",res);
}    