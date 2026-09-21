#include <stdio.h>

struct Edge {
    int u, v, weight;
};

int find(int parent[], int i) {
    if (parent[i] == i)
        return i;

    return find(parent, parent[i]);
}

void unionSet(int parent[], int a, int b) {
    int rootA = find(parent, a);
    int rootB = find(parent, b);

    parent[rootA] = rootB;
}

void sortEdges(struct Edge edges[], int E) {
    int i, j;
    struct Edge temp;

    for (i = 0; i < E - 1; i++) {
        for (j = 0; j < E - i - 1; j++) {

            if (edges[j].weight > edges[j + 1].weight) {
                temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }
}

int main() {
    int V, E;
    int i, count = 0, totalCost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    printf("Enter number of edges: ");
    scanf("%d", &E);

    struct Edge edges[E];
    int parent[V];

    printf("Enter edges (u v weight):\n");

    for (i = 0; i < E; i++) {
        scanf("%d %d %d",
              &edges[i].u,
              &edges[i].v,
              &edges[i].weight);
    }

    // Initially, every vertex is its own parent
    for (i = 0; i < V; i++) {
        parent[i] = i;
    }

    // Sort edges according to weight
    sortEdges(edges, E);

    printf("\nEdges in Minimum Spanning Tree:\n");

    for (i = 0; i < E && count < V - 1; i++) {

        int u = edges[i].u;
        int v = edges[i].v;

        int rootU = find(parent, u);
        int rootV = find(parent, v);

        // If roots are different, no cycle is formed
        if (rootU != rootV) {

            printf("%d -- %d = %d\n",
                   u, v, edges[i].weight);

            totalCost += edges[i].weight;
            count++;

            unionSet(parent, rootU, rootV);
        }
    }

    printf("Minimum Cost = %d\n", totalCost);

    return 0;
}