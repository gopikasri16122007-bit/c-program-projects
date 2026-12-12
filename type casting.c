#include<stdio.h>
int  main()
{
    char ch;
    printf("enter the character:");
    scanf("%c",&ch);
    int lower,upper;
    int ascii=(int)ch;
    if(ascii<=90 && ascii>=65)
    {
        lower=ascii+32;
        ch=(char)lower;
        printf("%c",ch);
        
    }
    else if(ascii<=122 && ascii>=97)
    {
        upper=ascii-32;
        ch=(char)upper;
        printf("%c",ch);
    }
    else
    {
        printf("invalid character");
    }
    return 0;
}