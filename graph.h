#ifndef GRAPH_H
#define GRAPH_H
#include "types.h"

void initGraph(int graph[MAX_CITIES][MAX_CITIES]);
void addEdge(int graph[MAX_CITIES][MAX_CITIES], int src, int dest);
void BFS(int graph[MAX_CITIES][MAX_CITIES], int start_vertex, const char cities[MAX_CITIES][50]);

#endif
