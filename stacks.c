
#include<stdio.h>
#include<process.h>
#define MAX 5
int stack[MAX];
int top=-1;
void push()
{
    int value;
    if (top==MAX-1){
        printf("Stack underflow");
    }
    else{
        printf("Enter value to push:");
        scanf("%d",&value);
        top++;
        stack[top]=value;
    }
}
void pop()
{
    if (top==-1){
        printf("Stack underflow");
    }
    else{
        printf("Deleted Value",stack[top]);
        top--;
    }
}
void display()
{
    if (top==-1){
        printf("Stack empty");
    }
    else{
        for (int i = top;i>=0;i--){
            printf("%d /t",stack[i]);
        }
    }
}
int main()
{
    int choice;
    while(1)
    {
        printf("1.push  2.pop  3.display");
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        default:
            printf("Invalid choice");
            break;
        }
    }
    return 0;
}
