#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *start;

void insert_beg(int ele);
int delete_beg();
void travel_for();

int main()
{
    int c,x;
    printf("_________program for implementing the stack using linked list____________\n");
    printf("choose an option from below\n");
    printf("1.push an element\n2.pop an elemnt\n3.dispaly the stack\n");

    while(1)
    {
        switch(c)
        {
            case 1 : printf("enter an element to push");
                     scanf("%d",&c);
                     insert_beg(c);
                     break;
            case 2 :printf("pop top element\n");
                    delete_beg();
                    break;
            case 3 : printf("printing elemnts from top to bottom");
                     travel_for();
                     break;
        }
    }

    return 0;
}

void insert_beg(int ele)
{
    struct node *temp;
    temp=(struct node*)malloc(sizeof(struct node));
    temp->data=ele;
    temp->next=NULL;
    temp->next=start;
    start=temp;
}

int delete_beg()
{
    int x=-1;
    struct node *temp;
    if(start!=NULL)
    {
        temp=start;
        start=temp->next;
        x=temp->data;
        free(temp);
    }
    else 
    {
        printf("empty");
    }

    return x;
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