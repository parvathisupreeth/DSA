#include<stdio.h>
#include<stdlib.h>

struct _stack_ 
{
    int size;
    int tos;
    int *s;
};

struct _stack_ sta;

int isfull();
int isemp();
void push(int ele);
void display();
int pop();
int peek();

int main()
{
    int c,x;
    sta.tos=-1;
    printf("enter the size of stack : ");
    scanf("%d",&sta.size);
    int a[sta.size];
    sta.s=a;
    printf("________user menu__________:\n");
    printf("1.push an elemnt into the stack\n2.pop an element from stack\n3.peek top element \n4.display the stack\n 5.exit\n");
      
    

    while(1)
    {
       
        printf("enter your choice : ");  
        scanf("%d",&c);
        switch (c)
        {
            case 2 : int y = pop();
                     if(y!=-1)
                     {
                     printf("%d is poped\n",y);
                     }
                     break;
            case 1 : printf("enter an element to push :");
                     scanf("%d",&x);
                     push(x);
                     break;
            case 3 : int z=peek();
                     printf("%d is peeked\n",z);
                     break;
            case 4 : display(); break;
            case 5 : exit(0);

            default:printf("invalid choice\n");
        }
    }

    return 0;
}

int isfull()
{
    if(sta.tos==sta.size-1)
    {
        return 1;
    }

    else return 0;
}

int isemp()
{
    if(sta.tos==-1)
    {
        return 1;
    }

    else return 0;
}

void push(int ele)
{
    if(!isfull())
    {
        sta.tos++;
        sta.s[sta.tos]=ele;

    }
    else printf("stack is full\n");
}

void display()
{
    if(!isemp())
    {
        printf("printing elements from bottom to top\n");
        for(int i=0;i<=sta.tos;i++)
        {
            printf("\n");
            printf("%d ",sta.s[i]);
        }
        printf("\n\n");
    }
    else 
    {
        printf("stack is empty");
        printf("\n\n");    
    }
}

int pop()
{
    int x=-1;
    if(!isemp())
    {
        x=sta.s[sta.tos--];
    }
    else printf("stack is empty");

    return x;
}

int peek()
{
    int x=-1;
    if(!isemp())
    {
        x=sta.s[sta.tos];
    }
    else printf("empty");

    return x;
}