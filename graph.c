#include <stdio.h>

#define V 4  // Number of vertices

// 1. CREATE GRAPH (Initialize a 2D array with 0s)
int adjMatrix[V][V] = {0};

// 2. ADD EDGES (Set matrix values to 1)
void addEdge(int u, int v) {
    adjMatrix[u][v] = 1;
    adjMatrix[v][u] = 1; // For undirected graph
}

// 3. DISPLAY GRAPH
void display() {
for (int i = 0; i < V; i++) 
{
    printf("%d: ", i);
    for (int j = 0; j < V; j++)
    {
        if (adjMatrix[i][j]) printf("%d ", j);
    }
        printf("\n");
}
}

int main() {
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 2);
    addEdge(2, 3);

    printf("Adjacency List Representation:\n");
    display();

    return 0;
}
