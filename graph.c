#include <stdio.h>
#include "graph.h"

void initGraph(int graph[MAX_CITIES][MAX_CITIES]) {
    for (int i = 0; i < MAX_CITIES; i++) {
        for (int j = 0; j < MAX_CITIES; j++) {
            graph[i][j] = 0;
        }
    }
}

void addEdge(int graph[MAX_CITIES][MAX_CITIES], int src, int dest) {
    graph[src][dest] = 1;
    graph[dest][src] = 1; // Çift yönlü yol
}

// Kuyruk tabanlı BFS Algoritması
void BFS(int graph[MAX_CITIES][MAX_CITIES], int start_vertex, const char cities[MAX_CITIES][50]) {
    int visited[MAX_CITIES] = {0};
    int queue[MAX_CITIES];
    int front = 0, rear = 0;

    visited[start_vertex] = 1;
    queue[rear++] = start_vertex;

    printf("Lojistik Ağı BFS Rotası: ");
    while (front < rear) {
        int current = queue[front++];
        printf("%s ", cities[current]);

        for (int i = 0; i < MAX_CITIES; i++) {
            if (graph[current][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}
