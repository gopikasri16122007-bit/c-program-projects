#include<stdio.h>
void main()
{
    int arr[]={1,4,3,5,1};
    int len=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++)
    {
        int flag=0;
        for(int j=0;j<len;j++)
        {
           if(arr[i]==arr[j])
           {
               flag++;
           }
        }
      if(flag==1) 
     {
        printf("%d",arr[i]);
     }
   }
}