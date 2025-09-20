#include <stdio.h>
#include <limits.h>
#include <time.h>
#define V 100

int minKey(int key[], int mstSet[], int n) {
    int min = INT_MAX, min_index;
    for (int v = 0; v < n; v++)
        if (mstSet[v] == 0 && key[v] < min)
            min = key[v], min_index = v;
    return min_index;
}

void primMST(int graph[V][V], int n) {
    int parent[n], key[n], mstSet[n];
    for (int i = 0; i < n; i++)
        key[i] = INT_MAX, mstSet[i] = 0;

    key[0] = 0;   
    parent[0] = -1;

    for (int count = 0; count < n-1; count++) {
        int u = minKey(key, mstSet, n);
        mstSet[u] = 1;
        for (int v = 0; v < n; v++)
            if (graph[u][v] && mstSet[v] == 0 && graph[u][v] < key[v])
                parent[v] = u, key[v] = graph[u][v];
    }

    printf("Edges in MST:\n");
    int total = 0;
    for (int i = 1; i < n; i++) {
        printf("%d - %d (weight %d)\n", parent[i], i, graph[i][parent[i]]);
        total += graph[i][parent[i]];
    }
    printf("Total weight of MST = %d\n", total);
}

int main() {
    int n;
    clock_t start, end;
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int graph[V][V];

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    start = clock();
    primMST(graph, n);
    end = clock();

    printf("Time taken: %.2f seconds\n", (double)(end - start) / CLOCKS_PER_SEC); 
    return 0;
}
