#include <stdio.h>
#define MAX 20

int q[MAX], front = -1, rear = -1;

void addJob()
{
    int job;

    if(rear == MAX-1)
        printf("Queue Overflow\n");
    else
    {
        printf("Enter print Job ID: ");
        scanf("%d", &job);

        if(front == -1)
            front = 0;

        q[++rear] = job;
        printf("Print job added\n");
    }
}

void processJob()
{
    if(front == -1)
        printf("Queue Underflow\n");
    else
    {
        printf("Processed job = %d\n", q[front]);
        front++;

        if(front > rear)
            front = rear = -1;
    }
}

void displayCount()
{
    if(front == -1)
        printf("Jobs waiting = 0\n");
    else
        printf("Jobs waiting = %d\n", rear-front+1);
}

int main()
{
    int ch;

    do
    {
        printf("\n1. Add print job\n2. Process print job\n");
        printf("3. Display jobs waiting\n4. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: addJob(); break;
            case 2: processJob(); break;
            case 3: displayCount(); break;
            case 4: printf("Program Ended\n"); break;
            default: printf("Invalid Choice\n");
        }

    } while(ch != 4);

    return 0;
}
