#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

// Insert an element
void enqueue(int value)
{
    // Check whether the circular queue is full
    if ((rear + 1) % MAX == front)
    {
        printf("Queue Overflow! Queue is full.\n");
        return;
    }

    // If the queue is empty, insert the first element
    if (front == -1)
    {
        front = rear = 0;
    }
    else
    {
        // Move rear forward, wrapping around if needed
        rear = (rear + 1) % MAX;
    }

    queue[rear] = value;
    printf("%d inserted.\n", value);
}

// Remove an element
void dequeue()
{
    // Check whether the queue is empty
    if (front == -1)
    {
        printf("Queue Underflow! Queue is empty.\n");
        return;
    }

    printf("%d removed.\n", queue[front]);

    // If only one element remains, reset the queue
    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        // Move front forward, wrapping around if needed
        front = (front + 1) % MAX;
    }
}

// Display queue elements
void display()
{
    if (front == -1)
    {
        printf("Queue is empty.\n");
        return;
    }

    printf("Queue elements: ");

    int i = front;

    while (1)
    {
        printf("%d ", queue[i]);

        // Stop after printing the rear element
        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

// Menu-driven program
void menu()
{
    int choice, value;

    do
    {
        printf("\n--- CIRCULAR QUEUE MENU ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);
}

int main()
{
    menu();
    return 0;
}