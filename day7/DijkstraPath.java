package semlab.day7;

import java.util.*;

public class DijkstraPath {
    static final int INF = 99999;

    static void dijkstra(int[][] graph, int src) {
        int V = graph.length;
        int[] dist = new int[V];
        boolean[] visited = new boolean[V];
        int[] parent = new int[V];

        Arrays.fill(dist, INF);
        Arrays.fill(parent, -1);
        dist[src] = 0;

        for (int count = 0; count < V - 1; count++) {
            int u = minDistance(dist, visited);
            visited[u] = true;

            for (int v = 0; v < V; v++) {
                if (!visited[v] && graph[u][v] != 0 &&
                    dist[u] + graph[u][v] < dist[v]) {
                    dist[v] = dist[u] + graph[u][v];
                    parent[v] = u;
                }
            }
        }

        printSolution(dist, parent, src);
    }

    static int minDistance(int[] dist, boolean[] visited) {
        int min = INF, minIndex = -1;
        for (int v = 0; v < dist.length; v++) {
            if (!visited[v] && dist[v] <= min) {
                min = dist[v];
                minIndex = v;
            }
        }
        return minIndex;
    }


    static void printPath(int[] parent, int j) {
        if (parent[j] == -1) {
            System.out.print(j);
            return;
        }
        printPath(parent, parent[j]);
        System.out.print(" -> " + j);
    }

    static void printSolution(int[] dist, int[] parent, int src) {
        System.out.println("Vertex\tDistance from Source\tPath");
        for (int i = 0; i < dist.length; i++) {
            System.out.print(i + "\t\t" + dist[i] + "\t\t\t");
            printPath(parent, i);
            System.out.println();
        }
    }

    public static void main(String[] args) {
        int[][] graph = {
            {0, 2, 4, 0},
            {2, 0, 1, 3},
            {4, 1, 0, 5},
            {0, 3, 5, 0}
        };
        dijkstra(graph, 0);
    }
}
