#include <stdio.h>
#include <limits.h>

#define N 4  // number of transistors

int dist[N][N] = {
    {0, 10, 15, 20},
    {10, 0, 35, 25},
    {15, 35, 0, 30},
    {20, 25, 30, 0}
};

int visited[N] = {0};
int cost = 0;

void tour(int transistor) {
    visited[transistor] = 1;
    printf("Transistor %d -> ", transistor);

    int nextTransistor = -1, min = INT_MAX;
    for (int i = 0; i < N; i++) {
        if (!visited[i] && dist[transistor][i] < min) {
            min = dist[transistor][i];
            nextTransistor = i;
        }
    }

    if (nextTransistor == -1) {
        cost += dist[transistor][0]; 
        printf("Transistor 0\n");
        printf("Total Path Cost: %d\n", cost);
        return;
    }

    cost += min;
    tour(nextTransistor);
}

int main() {
    printf("Robot Tour Path Across Transistors:\n");
    tour(0);  // start from transistor 0
    return 0;
}
