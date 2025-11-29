#include <iostream>
using namespace std;

const int MAX = 100;
const int INF = 999999;

int n = 5;

int cost[MAX][MAX] = {
    {0, 2, 0, 6, 0},
    {2, 0, 3, 8, 5},
    {0, 3, 0, 0, 7},
    {6, 8, 0, 0, 9},
    {0, 5, 7, 9, 0}
};

bool visited[MAX];
int minCost[MAX];
int parent[MAX];

void prims() {
    for (int i = 0; i < n; i++) {
        minCost[i] = INF;
        visited[i] = false;
        parent[i] = -1;
    }

    minCost[0] = 0; // start from node 0

    for (int count = 0; count < n - 1; count++) {
        int u = -1;
        int minVal = INF;

        for (int v = 0; v < n; v++) {
            if (!visited[v] && minCost[v] < minVal) {
                minVal = minCost[v];
                u = v;
            }
        }

        visited[u] = true;

        for (int v = 0; v < n; v++) {
            if (cost[u][v] && !visited[v] && cost[u][v] < minCost[v]) {
                parent[v] = u;
                minCost[v] = cost[u][v];
            }
        }
    }

    int totalCost = 0;
    cout << "Edges in the Minimum Spanning Tree:\n";
    for (int i = 1; i < n; i++) {
        cout << parent[i] << " - " << i << "  (Cost: " << cost[i][parent[i]] << ")\n";
        totalCost += cost[i][parent[i]];
    }
    cout << "Total Minimum Cost = " << totalCost << "\n";
}

int main() {
    prims();
    return 0;
}



//Write a program to determine a minimum spanning tree of a graph using the Prim’s algorithm.