#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int u, v, w;
} Edge;

void prims_mst(int graph[][5], int V) {
    int visited[5] = {0};
    int min_edge[5] = {999, 999, 999, 999, 999};
    int parent[5] = {-1, -1, -1, -1, -1};
    
    visited[0] = 1;
    int total = 0;
    
    for (int i = 0; i < V - 1; i++) {
        for (int u = 0; u < V; u++) {
            if (visited[u]) {
                for (int v = 0; v < V; v++) {
                    if (!visited[v] && graph[u][v] != 0 && graph[u][v] < min_edge[v]) {
                        min_edge[v] = graph[u][v];
                        parent[v] = u;
                    }
                }
            }
        }
        
        int u = -1;
        for (int v = 0; v < V; v++) {
            if (!visited[v] && (u == -1 || min_edge[v] < min_edge[u])) {
                u = v;
            }
        }
        
        visited[u] = 1;
        total += min_edge[u];
        printf("%d - %d %d\n", parent[u], u, min_edge[u]);
    }
    
    printf("Total weight: %d\n", total);
}

int find(int parent[], int i) {
    if (parent[i] != i) {
        parent[i] = find(parent, parent[i]);
    }
    return parent[i];
}

void union_set(int parent[], int rank[], int x, int y) {
    int xroot = find(parent, x);
    int yroot = find(parent, y);
    
    if (rank[xroot] < rank[yroot]) {
        parent[xroot] = yroot;
    } else if (rank[xroot] > rank[yroot]) {
        parent[yroot] = xroot;
    } else {
        parent[yroot] = xroot;
        rank[xroot]++;
    }
}

void kruskals_mst(Edge edges[], int E, int V) {
    for (int i = 0; i < E - 1; i++) {
        for (int j = 0; j < E - i - 1; j++) {
            if (edges[j].w > edges[j + 1].w) {
                Edge t = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = t;
            }
        }
    }
    
    int parent[5];
    int rank[5] = {0};
    for (int i = 0; i < V; i++) {
        parent[i] = i;
    }
    
    int total = 0;
    for (int i = 0; i < E; i++) {
        int x = find(parent, edges[i].u);
        int y = find(parent, edges[i].v);
        
        if (x != y) {
            printf("%d - %d %d\n", edges[i].u, edges[i].v, edges[i].w);
            union_set(parent, rank, x, y);
            total += edges[i].w;
        }
    }
    
    printf("Total weight: %d\n", total);
}

int main() {
    int V = 5;
    int graph[5][5] = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };
    
    Edge edges[] = {
        {0, 1, 2}, {0, 3, 6}, {1, 2, 3},
        {1, 3, 8}, {1, 4, 5}, {2, 4, 7}, {3, 4, 9}
    };
    int E = 7;
    
    printf("Prim's Algorithm:\n");
    prims_mst(graph, V);
    
    printf("\nKruskal's Algorithm:\n");
    kruskals_mst(edges, E, V);
    
    return 0;
}
