#include<stdio.h>
int main()
{
   int arr[]={1,2,4,0,5,6,0,9};
   int size=sizeof(arr)/sizeof(arr[0]);
   int i,j=0;
   for(i=0;i<size;i++)
   {
       if(arr[i]!=0)
       {
           printf("%d",arr[i]);
           j++;
       }
   }
   for(i=j;i<size;i++)
   {
       printf("0");
   }
  return 0; 
}