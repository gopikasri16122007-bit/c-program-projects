#include<stdio.h>
void main()
{
    int n,target;
    printf("Enter the students  count:");
    scanf("%d",&n);
    int arr[n];
    printf("enter roll no to register:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
printf("enter roll no to search:\n");
    scanf("%d",&target);
int flag=0;
for(int i=0;i<n;i++)
{
    if(target==arr[i])
    {
        flag=1;
        break;
    }
}
if(flag==1)
{
    printf("roll no number already registered\n");
}
else
{
    printf("roll not registered");
}
}
