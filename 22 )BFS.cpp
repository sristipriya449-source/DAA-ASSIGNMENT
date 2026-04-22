#include <stdio.h>

#define MAX 10

int queue[MAX], front = -1, rear = -1;
int visited[MAX];

// Enqueue
void enqueue(int x) {
    if(rear == MAX - 1)
        return;
    if(front == -1)
        front = 0;
    queue[++rear] = x;
}

// Dequeue
int dequeue() {
    if(front == -1)
        return -1;
    int x = queue[front];
    if(front == rear)
        front = rear = -1;
    else
        front++;
    return x;
}

// BFS function
void bfs(int graph[MAX][MAX], int n, int start) {
    enqueue(start);
    visited[start] = 1;

    printf("BFS Traversal: ");

    while(front != -1) {
        int node = dequeue();
        printf("%d ", node);

        for(int i = 0; i < n; i++) {
            if(graph[node][i] == 1 && visited[i] == 0) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int n = 5;

    // Adjacency matrix
    int graph[MAX][MAX] = {
        {0,1,1,0,0},
        {1,0,0,1,1},
        {1,0,0,0,0},
        {0,1,0,0,0},
        {0,1,0,0,0}
    };

    // Initialize visited
    for(int i = 0; i < n; i++)
        visited[i] = 0;

    bfs(graph, n, 0);

    return 0;
}
