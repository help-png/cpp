#include <iostream>
using namespace std;

const int MAX = 100;

int n = 6;
int m = 7;

int graph[MAX][MAX];
int dataArr[MAX] = {10,20,30,40,50,60};
bool visited[MAX];


void addEdge(int u, int v) {
    graph[u][v] = 1;
    graph[v][u] = 1;
}

void dfs(int node) {
    visited[node] = true;
    cout << dataArr[node] << " ";

    for (int v = 0; v < n; v++) {
        if (graph[node][v] == 1 && !visited[v]) {
            dfs(v);
        }
    }
}

int main() {
    for (int i = 0; i < n; i++) {
        visited[i] = false;
        for (int j = 0; j < n; j++) {
            graph[i][j] = 0;
        }
    }

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 4);
    addEdge(3, 5);
    addEdge(4, 5);

    int start = 0;

    cout << "DFS order of node data: ";
    dfs(start);
    cout << "\n";

    return 0;
}



//Display the data stored in a given graph using the Depth-First Search algorithm.