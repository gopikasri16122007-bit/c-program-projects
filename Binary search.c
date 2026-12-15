#include<stdio.h>
int main()
{
    int arr[]={12,34,56,78,98,100};
    int size=sizeof(arr)/sizeof(arr[0]);
    int search,low=0,high,mid=0;
    printf("enter the element to serch:");
    scanf("%d",&search);
    high=size-1;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(arr[mid]==search)
        {
            printf("Element found at the position:%d",mid);
            return 0;
        }
        else if(arr[mid]>search)
        {
            high=mid-1;
        }
        else
        {
            low=mid+1;
        }
    }    
    printf("Element not found");
    return 0;
}    