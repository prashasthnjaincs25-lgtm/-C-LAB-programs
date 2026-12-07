#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int q[MAX],front=-1,rear=-1;
void insert()
{
    int x;
    if((rear+1)%MAX == front)
        printf("Queue overflow\n");
    else
    {
        printf("Enter element:");
        scanf("%d",&x);
        if(front==-1)
            front=rear=0;
        else
            rear=(rear+1)%MAX;
            q[rear]=x;
        }
}
void delete()
{
    if(front==-1)
        printf("Queue underflow\n");
    else
    {
        printf("Deleted:%d",q[front]);
        if(front==rear)
            front=rear=-1;
        else
            front=(front+1)%MAX;
    }
}
void display()
{
    int i;
    if(front==-1)
        printf("Queue is empty\n");
    else
    {
        i=front;
        while(1)
        {
            printf("%d",q[i]);
            if(i==rear)
                break;
            i=(i+1)%MAX;
        }
        printf("\n");
    }
}
int main()
{
    int ch;
    while(1)
    {
        printf("\n 1.Insert 2.Delete 3.Display 4.Exit");
        scanf("%d",&ch);
        switch(ch)
        {
        case 1:
            insert();
            break;
        case 2:
            delete();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            printf("Invalid choice \n");
        }
    }
}
