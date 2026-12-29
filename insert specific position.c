#include<stdio.h>
#include<stdlib.h>
int size=0;
struct node*head=NULL;
struct node
{
    int data;
    struct node*next;
};
struct node*createnode(int data)
{
    struct node*temp=malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    return temp;
}
void insertfirst(int data)
{
     struct node*newnode=malloc(sizeof(struct node));
     if(head==NULL)
     {
         head=newnode;
     }
     else
     {
         newnode->next=head;
         head=newnode;
     }
     size++;
}
void append(int data)
{
    struct node*newnode=createnode(data);
    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        struct node*temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newnode;
    }
     size++;
}
void insertspecific(int index,int data)
{
    struct node*newnode=createnode(data);
    if(index==0)
    {
        insertfirst(data);
    }
    else if(index==size)
    {
        append(data);
    }
    else if(index>=1 && index<=size-1)
    {
        struct node*temp=head;
        for(int i=0;i<index-1;i++)
        {
            temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;
        size++;
    }
    else
    {
        printf("index not bound");
    }
}
void print()
{
     struct node*temp=head;
     while(temp!=NULL)
     {
         printf("%d ",temp->data);
         temp=temp->next;
     }
     printf("\n");
}
void main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        int num;
        scanf("%d",&num);
        append(num);
    }
     append(60);
     insertspecific(2,90);
    print();
}