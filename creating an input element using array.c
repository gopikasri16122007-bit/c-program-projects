#include<stdio.h>
#include<stdbool.h>
void main()
{
  int n;
  printf("enter the size:");
  scanf("%d",&n);
  int arr[n];
  printf("enter the elements:");
  for(int i=0;i<n;i++)
  {
      scanf("%d",&arr[i]);
  }
  for( int i=0;i<n;i++)
  {
      printf("%d ",arr[i]);
  }
}  
  