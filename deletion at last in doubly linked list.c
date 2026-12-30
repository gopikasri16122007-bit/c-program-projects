#include<stdio.h>
#include<stdlib.h>
int size=0;
struct node*head=NULL;
struct node
{
    int data;
    struct node*next;
    struct node*prev;
};
struct node*createnode(int data)
{
    struct node*temp=malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    temp->prev=NULL;
    return temp;
}
void insertfirst(int data)
{
    struct node*newnode=createnode(data);
    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
    }
    size++;
}
void deletefirst()
{
    struct node*temp=head;
   if(head==NULL)
   {
       printf("list is empty\n");
   }
   else
   {
       head=head->next;
       if(head!=NULL)
       {
           head->prev=NULL;
       }
       free(temp);
   }
    size--;
}
void deletelast()
{
    struct node*temp=head;
    for(int i=0;i<size-2;i++)
    {
        temp=temp->next;
    }
    temp->next=NULL;
    size--;
}
void display()
{
    struct node*temp1=head;
    struct node*temp2=head;
    while(temp1!=NULL)
    {
        printf("%d ",temp1->data);
        temp2=temp1;
        temp1=temp1->next;
    }
    printf("\n");
    while(temp2!=NULL)
    {
        printf("%d ",temp2->data);
        temp2=temp2->prev;
    }
}
int main()
{
   int n;
   scanf("%d",&n);
   for(int i=0;i<n;i++)
   {
       int num;
       scanf("%d",&num);
       insertfirst(num);
   }
   display();
   printf("\n");
    deletelast();
    display();
}