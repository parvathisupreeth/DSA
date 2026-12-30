
#include<stdio.h>
#include<stdlib.h>

struct _queue_ 
{
    int size;
    int front;
    int rear;
    int *q;
};
struct _queue_ que;

int underflow();
int overflow();
void enque(int ele);
int deque();
void display();

int main()
{
    printf("___________ Circular Q implemenation program __________ \n");
    que.front=-1;
    que.rear=-1;
    printf("Enter size of queue:");
    
    scanf("%d",&que.size);
    int a[que.size];
    que.q=a;
    
    printf("1.to enque an element\n2.to dequq an elemnt\n3.to display the queue\n4.quit\n");
    int c,x,y;
    while(1)
    {
        printf("choose an option from menu");
        scanf("%d",&c);
        switch(c)
        {
            case 1 : printf("enter an elemnt to add in queue");
                    scanf("%d",&x);
                    enque(x);
                    break;
            case 2: y=deque();
                    if(y!=-1)
                    {
                        printf("%d element is dequed",y);
                    }
                    break;
            case 3: display();
                    break;
            case 4: exit(0);

            default:printf("invalid choice");
                
        }
    }
    return 0;

}

int underflow()
{
    if((que.front==-1)&&(que.rear==-1))
    {
        return 1;
    }
    else return 0;
}

int overflow()
{
    if((que.rear+1)%que.size==que.front) return 1;
    else return 0;
}

void enque(int ele)
{
    if(!overflow())
    {
        if(que.front==-1)
        {
            que.front++;
        }
        que.rear=(que.rear+1)%que.size;
        que.q[++que.rear]=ele;
    }
    else printf("Full\n");
}
int deque()
{
    int x=-1;
    if(underflow())
    {
        x=que.q[que.front];
        if(que.front==que.rear)
        {
            que.front=-1;
            que.rear=-1;
        }
        else que.front=(que.front+1)%que.size;
    }
    else {
        printf("Empty\n");
    }
    return x;
}

void display()
{
    if(!underflow())
    {
        for(int i=que.front;i<=que.rear;i=i+1%que.size)
        {
            printf("%d",que.q[i]);
        }
        printf("%d",que.q[que.rear]);
    }
}