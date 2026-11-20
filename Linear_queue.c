
#include <stdio.h>

#define SIZE 5

int q[SIZE];
int front = -1, rear = -1;

void enqueue() {
    int val;

    if (rear == SIZE - 1) {
        printf("Queue Overflow\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &val);

    if (front == -1)
        front = 0;

    rear++;
    q[rear] = val;

    printf("Inserted: %d\n", val);
}

void dequeue() {
    if (front == -1) {
        printf("Queue Underflow\n");
        return;
    }

    printf("Removed: %d\n", q[front]);
    front++;

    if (front > rear)
        front = rear = -1;
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }

    for (int i = front; i <= rear; i++)
        printf("%d ", q[i]);

    printf("\n");
}

void menu() {
    int choice;

    do {
        printf("\n1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 4);
}

int main() {
    menu();
    return 0;
}
