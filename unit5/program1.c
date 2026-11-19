// Program 1: Write a C program to implement Breadth First Search (BFS)

#include <stdio.h>

void main()
{
    int graph[10][10], visited[10] = {0};
    int queue[10], n, i, j;
    int front = 0, rear = 0, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    queue[rear++] = start;
    visited[start] = 1;

    printf("\nBFS Traversal: ");

    while(front < rear)
    {
        int vertex = queue[front++];

        printf("%d ", vertex);

        for(i = 0; i < n; i++)
        {
            if(graph[vertex][i] == 1 && visited[i] == 0)
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }

    printf("\n");
}
