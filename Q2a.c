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
    else return 0;
}

int isemp()
{
    if(sta.tos==-1)
    {
        return 1;
    }
    return 0;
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
int pop()
{
    int x=-1;
    if(!isemp())
    {
        x=sta.s[sta.tos];
        sta.tos--;
    }

    else printf("stack is empty\n");

    return x;
}

void display()
{
    if(!isemp())
    {
        printf("printing elements from bottom of stack\n");
        for(int i=0;i<=sta.tos;i++)
        {
            printf("%d",sta.s[i]);
        }
        printf("\n\n");
    }
    else printf("stack is empty\n");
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

int main()
{
    char in[100];
    int flag=0;
    sta.tos=-1;
    printf("Enter the size of stack :");
    scanf("%d",&sta.size);
    int a[sta.size];
    sta.s=a;
    printf("_________Program To Check Balance____________\n");
    printf("enter an expersion :");
    scanf(" %[^\n]",in);
    for (int i=0;in[i] !='\0';i++)
    {
        char ch=in[i];
        switch(ch)
        {
            case '(' :
            case '{' :
            case '[' : push(ch);
                        break;
            
            case ')': if (peek()=='(')
                        {
                            pop();
                        }
                     else flag++;
                     break;
            
            case '}': if (peek()=='{')
                        {
                            pop();
                        }
                        else flag++;
                        break;
            case ']': if(peek()=='[')
                        {
                            pop();
                        }
                        else flag++;
                        break;
        }

        if(flag!=0) break;
    }
    if(flag==0 && isemp())
    {
        printf("Balanced\n");
    }
    else printf("Not Balanced\n");

    return 0;

}