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

int main()
{
    sta.tos=-1;
    printf("________program to change infix to postfix_________\n");
    printf("enter the size of stack :");
    scanf("%d",&sta.size);
    int a[sta.size];
    sta.s=a;

    char inp[100];
    char oup[100];
    printf("enter the expression :");
    scanf(" %[^\n]",inp);

    int j=0;

    for(int i=0;inp[i]!='\0';i++)
    {
        char ch=inp[i];
        switch(ch)
        {
            case '(' : 
            case '{' :
            case '[' : push(ch);
                       break;
            
            case '+' :
            case '-' :
            case '*' :
            case '/' :
            case '%' : while(!isemp() && pre(peek())>=pre(ch))
                        {
                            oup[j++]=pop();
                        }
                        push(ch);
                        break;

            case ')': while(!isemp()&&(peek())!='(')
                        {
                            oup[j++]=pop();
                        }   
                        pop();
                        break;

            case '}': while(!isemp() && peek() != '{')
                        {
                            oup[j++] = pop();
                        }   
                        pop(); 
                        break;
                
            case ']': while(!isemp() && peek() != '[')
                        {
                            oup[j++] = pop();
                        }   
                        pop(); 
                        break;
                
            default : oup[j++]=ch;
        }

    }
    while (!isemp())
    {
        oup[j++]=pop();
    }
    oup[j] ='\0';

    printf("output=%s",oup);
    return 0;

}