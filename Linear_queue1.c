#include<stdio.h>
#include <stdbool.h>

#define SIZE 5
int q[SIZE];
int front = -1;
int rear = -1;

//Inserting an element at rear end

void enqueue(int val){
    if (rear == SIZE - 1 ){ // This condition is used because if queue is full then no rear insertions
        printf("QUEUE overflow");
        return;
    }

    if (front == -1 ){
        front = 0; // Updating -1->0 because in starting index is -1 so at first insertion -1 becomes 0 so front will update
    }

    rear++;
    q[rear] = val;
}

void dequeue(){
    if (front == -1 || front>rear ){
        printf("Underflow");
        return;
    }
    printf("Removed : %d\n",q[front]);
    front++;

    if(front>rear){
        front = rear = -1;
    }
}

void display(){
    if (front == -1 ){
        printf("Underflow\n");
        return;
    }
    for(int i = front ; i<=rear ; i++){
        printf("%d ",q[i]);
    }
    printf("\n");
}

int main(){
    int choice , val;
    bool isRunning = true;

    while(isRunning){
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        scanf("%d",&choice);
        switch (choice){
            case 1 : 
            printf("Enter value to enqueue : ");
            scanf("%d",&val);
            enqueue(val);
            case 2 : dequeue();
            case 3 : display();
            case 4 : isRunning=false;
        }
    }
}