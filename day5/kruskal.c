#include <stdio.h>
#include <stdlib.h>
#include<time.h>
typedef struct {
    int u, v, w;
} Edge;

int parent[1000];
// root

int find(int x) {
    if (parent[x] != x) parent[x] = find(parent[x]);
    return parent[x];
}
// keep tree shallow
void unionSet(int x, int y) {
    parent[find(x)] = find(y);
}

//sort edges
int cmp(const void *a, const void *b) {
    return ((Edge*)a)->w - ((Edge*)b)->w;
}

int main() {
    int V, E;
    printf("Enter vertices and edges: ");
    scanf("%d %d", &V, &E);
    clock_t start, end;
    start  = clock();
    Edge edges[E];
    printf("Enter edges (u v w):\n");
    for (int i = 0; i < E; i++) {
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);
    }

    for (int i = 0; i < V; i++) parent[i] = i;

    qsort(edges, E, sizeof(Edge), cmp);

    printf("Edges in MST:\n");
    int total = 0;
    for (int i = 0; i < E; i++) {
        int u = edges[i].u, v = edges[i].v, w = edges[i].w;
        if (find(u) != find(v)) {
            unionSet(u, v);
            printf("%d - %d (weight %d)\n", u, v, w);
            total += w;
        }
    }
    end = clock();
    printf("Time taken: %.2f seconds\n", (double)(end - start) / CLOCKS_PER_SEC);
    printf("Total weight of MST = %d\n", total);
    return 0;
}
