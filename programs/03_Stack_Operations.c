#include <stdio.h>
#define MAX 20

int stack[MAX], top = -1;

void push()
{
    int item;

    if(top == MAX-1)
        printf("Stack Overflow\n");
    else
    {
        printf("Enter Element: ");
        scanf("%d", &item);
        stack[++top] = item;
        printf("Element Pushed\n");
    }
}

void pop()
{
    if(top == -1)
        printf("Stack Underflow\n");
    else
        printf("Deleted Element = %d\n", stack[top--]);
}

void display()
{
    int i;

    if(top == -1)
        printf("Stack is Empty\n");
    else
    {
        printf("Stack Elements:\n");
        for(i=top; i>=0; i--)
            printf("%d\n", stack[i]);
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n1. PUSH\n2. POP\n3. DISPLAY\n4. EXIT\n");
        printf("Enter Choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: printf("Program Ended\n"); break;
            default: printf("Invalid Choice\n");
        }

    } while(ch != 4);

    return 0;
}
