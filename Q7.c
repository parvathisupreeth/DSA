#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *start;

void insert_beg(int ele);
void insert_end(int ele);
void insert_after(int ele , int s);
void insert_before(int ele , int s);

int delete_beg();
int delete_end();
void delete_sepc(int ele);

void travel_for();
void travel_back();
void reverse();





int main()
{
    start=NULL;
    return 0;
    int c,x,y;
    printf("_________program for linked list_________");
    printf("choose from below");
    printf("1.insert a value at begining\n2.insert a value at end\n3.insert a value after some element\n4.insert a value before some element\n");
    printf("5.delete a value at begining\n6.delete a value at end\n7.delete a value after a element\n");
    printf("8.travel forward\n9.travel backward\n10.reverse");
    printf("Enter a value here : ");
    scanf("%d",&c);

    while(1)
    {
        switch(c)
        {
            case 1 : printf("enter an element to add");
                     scanf("%d",&x);
                     insert_beg(x);
                     break;
            case 2 : printf("enter an element to add");
                     sacnf("%d",&x);
                     insert_end(x);
                     break;
            case 3 : printf("enter an element to add");
                     sacnf("%d",&x);
                     printf("enter the key");
                     scanf("%d",&y);
                     insert_after(x,y);
                     break;
            case 4 : printf("enter an element to add");
                     sacnf("%d",&x);
                     printf("enter the key");
                     scanf("%d",&y);
                     insert_before(x,y);
                     break;
            case 5 : delete_beg();
                     break;
            case 6 : delete_end();
                     break;
            case 7 : printf("enter the key");
                     scanf("%d",&y);
                     delete_spec(y);
                     break;
            case 8 : travel_for();
                     break;
            case 9 : travel_back();
                     break;
            case 10: reverse();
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

void insert_after(int ele ,int s)
{
    if(start==NULL)
    {
        printf("list is empty");
    }
    else 
    {
        struct node *cur=start;
        while(cur!=NULL && cur->data!=s)
        {
            cur=cur->next;
        }
        if(cur==NULL)
        {
            printf("Not Found");
        }
        else 
        {
            struct node* temp=(struct node*)malloc(sizeof(struct node));

            temp->data=ele;
            temp->next=NULL;
            temp->next=cur->next;
            cur->next=temp;

        }
    }
}

void insert_before(int ele,int s)
{
    if(start==NULL)
    {
        printf("List is empty");
    }
    else
    {
        struct node *cur,*temp=(struct node *)malloc(sizeof(struct node));
        temp=ele;
        temp->next=NULL;
        cur=start;
        if(start->data==s)
        {
            temp->next=start;
            start=temp;
        }
        else
        {
            while(cur->next!=NULL && cur->next->data!=s)
            {
                cur=cur->next;
            }
            if(cur->next!=NULL)
            {
                temp->next =cur->next;
                cur->next=temp;
            }
            else
            {
                printf("empty");
                free(temp);
            }

        }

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


void delete_spec(int ele)
{
    if(start==NULL)
    {
        printf("Empty");
    }
    else
    {
        struct node *cur,*temp;
        cur=start;
        if(start->data==ele)
        {
            temp=start;
            start=temp->next;
            free(temp);
        }
        else
        {
            while((cur->next)!=NULL && cur->next->data!=ele)
            {
                cur=cur->next;
            }

            if(cur->next!=NULL)
            {
                temp=cur->next;
                cur->next=temp->next;
                free(temp);
            }
            else{printf("not found");
            }
        }
    }
}

void fun(struct node *cur)
{
    if (cur->next!=NULL)
    {
            fun(cur->next);
    }
    printf("%d",cur->data);
}

void travel_back()
{
    if(start==NULL)
    {
        printf("EMP");
    }
    else
    {
        fun(start);
    }
}

void reverse()
{
    struct node *temp,*rev;
    rev=NULL;
    while(start!=NULL)
    {
        temp=start;
        start=temp->next;
        temp->next=rev;
        rev=temp;
    }
    start=rev;
}