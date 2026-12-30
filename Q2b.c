#include<stdio.h>
#include<stdlib.h>

struct _stack_
{
    int size;
    int tos;
    int *s;
};

struct _stack_ sta;

int isfull()
{
    if(sta.tos==sta.size-1)
    {
        return 1;
    }
    return 0;
}

int isemp()
{
    if(sta.tos==-1)
    {
        return 1;
    }
    return 0;
}

int pop()
{
    int x=-1;
    if(!isemp())
    {
        x=sta.s[sta.tos];
        sta.tos--;
    }
    return x;
}

int peek()
{
    int x=-1;
    if(!isemp())
    {
        x=sta.s[sta.tos];
    }
    else printf("stack is empty\n");

    return x;
}

void push(int ele)
{
    if(!isfull())
    {
        sta.tos++;
        sta.s[sta.tos]=ele;
    }
    else printf("Stack is full\n");
}

void display()
{
    if(!isemp())
    {
        printf("printing elements in stack from bottom\n");
        for(int i=0;i<=sta.tos;i++)
        {
            printf("%d",sta.s[i]);
        }
        printf("\n\n");
        
    }
    else printf("stack is empty\n");
}

int main()
{
    sta.tos=-1;
    printf("enter the size of stack");
    scanf("%d",&sta.size);
    int x[sta.size];
    sta.s=x;

    int a,b,c;
    char input[100];
    printf("_______program for evaluation of post fix expression__________");
    printf("give input here : ");
    scanf(" %[^\n]",input);

    for(int i=0;input[i]!='\0';i++)
    {
        char ch=input[i];
        switch(ch)
        {
            case '+': a=pop();
                      b=pop();
                      c=b+a;
                      push(c);
                      break;
            
            case '-': a=pop();
                      b=pop();
                      c=b-a;
                      push(c);
                      break;

            case '*': a=pop();
                      b=pop();
                      c=a*b;
                      push(c);
                      break;

            case '/': a=pop();
                      b=pop();
                      if (a==0)
                      {
                        printf("division with 0 is not valid");
                        push(0);
                        break;
                      }
                      c=b/a;;
                      push(c);
                      break;
            
            case '%': a=pop();
                      b=pop();
                      c=b%a;
                      push(c);
                      break;

            default : c= ch-'0';
                        push(c);
                        break;
        }
    }
    printf("Final Evaluated Answer = %d\n", pop());
    return 0;
}