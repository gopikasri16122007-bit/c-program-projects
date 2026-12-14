#include<stdio.h>
void main()
{
  int n,sum=0;
  printf("enter the size:");
  scanf("%d",&n);
  int arr[n];
  printf("enter the element:");
  for(int i=0;i<n;i++)
  {
      scanf("%d",&arr[i]);
  }
  for(int i=0;i<n;i++)
  {
      sum=sum+arr[i];
  }
  printf("%d\n",sum);
}
  