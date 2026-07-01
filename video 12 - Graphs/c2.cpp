#include <stdio.h>

#define MAX 7

int queue_arr[MAX];
int front = -1;
int rear = -1;

void enqueue(int x) {
    if (rear == MAX - 1) {
        return;
    }
    if (front == -1) {
        front = 0;
    }
    queue_arr[++rear] = x;
}

int dequeue() {
    int x = queue_arr[front];
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
    return x;
}

int isEmpty() {
    return front == -1;
}

int stack_arr[MAX];
int top = -1;

void push(int x) {
    if (top < MAX - 1) {
        stack_arr[++top] = x;
    }
}

int pop() {
    return stack_arr[top--];
}

void resetQueueStack() {
    front = rear = -1;
    top = -1;
}

void BFS(int G[7][7], int start) {
    int i = start, j;
    int visited[7] = {0};

    printf("BFS starting at %d:\n", i);
    printf("%d ", i);
    visited[i] = 1;
    enqueue(i);

    while (!isEmpty()) {
        i = dequeue();
        for (j = 0; j < MAX; j++) {
            if (G[i][j] == 1 && visited[j] == 0) {
                printf("%d ", j);
                visited[j] = 1;
                enqueue(j);
            }
        }
    }
    printf("\n");
}

void DFS(int G[7][7], int start) {
    int i = start, j;
    int visited[7] = {0};

    printf("DFS starting at %d:\n", i);
    printf("%d ", i);
    visited[i] = 1;
    push(i);

    while (top != -1) {
        i = pop();
        for (j = 0; j < MAX; j++) {
            if (G[i][j] == 1 && visited[j] == 0) {
                printf("%d ", j);
                visited[j] = 1;
                push(j);
            }
        }
    }
    printf("\n");
}

int main() {
    int G[7][7] = {{0,1,0,0,1,0,0},
                   {1,0,1,1,0,0,0},
                   {0,1,0,1,0,0,0},
                   {0,1,1,0,1,1,0},
                   {1,0,0,1,0,1,1},
                   {0,0,0,1,1,0,1},
                   {0,0,0,0,1,1,0}};

    resetQueueStack();
    BFS(G, 4);

    resetQueueStack();
    DFS(G, 4);

    return 0;
}
