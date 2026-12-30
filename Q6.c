#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *start;

void insert_end(int ele);
int delete_end();
void travel_for();

int main()
{
    int c,x;
    printf("_________program for implementing the queue using linked list____________\n");
    printf("choose an option from below\n");
    printf("1.enque an element\n2.deque an elemnt\n3.dispaly the que\n");

    while(1)
    {
        switch(c)
        {
            case 1 : printf("enter an element to push");
                     scanf("%d",&c);
                     insert_end(c);
                     break;
            case 2 :printf("pop top element\n");
                    delete_end();
                    break;
            case 3 : printf("printing elemnts from starting to ending");
                     travel_for();
                     break;
        }
    }

    return 0;
}




void insert_end(int ele)
{
    struct node *temp=(struct node *)malloc (sizeof(struct node));
    temp->data=ele;
    temp->next=NULL;
    if(start==NULL)
    {
        start=temp;
    }
    else 
    {
        struct node* cur=start;
        while(cur->next!=NULL)
            {
                cur=cur->next;
            }
        cur->next=temp;
    }
}


int delete_end()
{
    int x=-1;
    if(start==NULL)
    {
        printf("Empty");
    }
    else
    {
        struct node *cur,*temp;
        cur=start;
        if(start->next==NULL)
        {
            x=start->data;
            temp=start;
            start=NULL;
            start=start->next;
        }
        else 
        {
            while(cur->next->next!=NULL)
            {
                cur=cur->next;
            }

            temp=cur->next;
            x=temp->data;
            free(temp);
            cur->next=NULL;
        }

        return x;
    }
}

void travel_for()
{
    if(start!=NULL)
    {
        struct node *cur;
        cur=start;
        while(cur!=NULL)
        {
            printf("%d",cur->data);
            cur=cur->next;
        }
    }

    else printf("its empty");
}