#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct _stack_
{
    int size;
    int tos;
    char *s;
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

int pre(char ch)
{
    switch(ch)
    {
        case '+' : 
        case '-' : return 1;
        
        case '*' :
        case '%' :
        case '/' : return 2;
        
        case '(' :
        case '{' :
        case '[' : return 0;
        
        default : return -1;
    }
}

void strev(char *s)
{
    int temp,i;
    for(i=0;i<strlen(s)/2;i++)
    {
        temp=s[i];
        s[i]=s[strlen(s)-i-1];
        s[strlen(s)-i-1]=temp;
    }
}


int main()
{
    char in[100];
    char rev[100]; 
    char op[100];  
    int j = 0;    

    
    sta.size = 100;
    sta.tos = -1;
    printf("____________program to infix to prefix____________\n");
    printf("enter the size of stack:\na+b");
    scanf("%d",&sta.size);
    char a[sta.size];
    sta.s=a;
    printf("Enter input :");
    scanf(" %[^\n]",in);
    strcpy(rev, in);
    strev(rev);

    for(int i=0;i<strlen(rev);i++)
    {
        char ch=rev[i];
        switch (ch)
        {
            case ']':
            case '}':
            case ')':push(ch);
                     break;
            case '+':
            case '-':
            case '*':
            case '/':
            case '%':if(isemp())
                        {
                            push(ch);
                        }
                        else {
                            while(pre(peek())>pre(ch))
                                    {
                                        op[j++]=pop();
                                    }
                                    push(ch);
                                }
                     break;
            
            case '(': while(peek()!=')')
                        {
                         op[j++]=pop();
                        }
                        pop();
                        break;

            case '[': while(peek()!=']')
                      {
                        op[j++]=pop();
                      }
                      pop();
                      break;

            case '{': while(peek()!='}')
                      {
                        op[j++]=pop();
                      }
                      pop();
                      break;

            default : op[j++]=ch;

        }
    }
    while(!isemp()) 
    {
        op[j++]=pop();
    }
    op[j]='\0';
    strev(op);
    printf("prefix output = %s\n",op);

    return 0;
}
