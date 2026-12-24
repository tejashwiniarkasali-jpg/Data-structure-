/* 1. Stack and Queue Applications */
#include <stdio.h>
#define N 5

int main(void) {
    int stack[N], queue[N], top = -1, front = 0, rear = -1, i;

    stack[++top] = 10;
    stack[++top] = 20;
    printf("Stack pop: %d\n", stack[top--]);

    queue[++rear] = 10;
    queue[++rear] = 20;
    printf("Queue delete: %d\n", queue[front++]);

    return 0;
}
