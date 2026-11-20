#include<stdio.h>
#define SIZE 100
int stack[SIZE];
int top = -1;
void push(int val){
    if (top == SIZE-1){
        printf("Stack overflow");
    }
    else{
        top++;
        stack[top]=val;
    }
}
void pop(){
    if(top==-1){
        printf("Stack underflow");
    }
    else{
        printf("%d", stack[top]);
        top--;
    }
}
void peek(){
    if(top==-1){
        printf("Stack underflow");
    }
    else{
        printf("%d", stack[top]);
    }
}
void display() {
    if (top==-1){
        printf("Stack underflow");
    }
    else{
        for(int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
}
}
int main(){
    push(10);
    push(20);
    push(30);

    display();

    peek();

    pop();

    display();
}