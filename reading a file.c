#include<stdio.h>
void main()
{
    FILE *ptr;
    ptr=fopen("main.c","r");
    if(ptr==NULL)
    {
        printf("file not created");
        return;
    }
    char text[100];
    while(fgets(text,sizeof(text),ptr)!=NULL)
    {
        printf("%s",text);
    }
}