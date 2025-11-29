#include <iostream>
using namespace std;

const int MAX = 100;
const int INF = 1000000;

int n, graph[MAX][MAX], distArr[MAX], visited[MAX];

void inputGraph() {
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> graph[i][j];
}

int findMin() {
    int minVal = INF, index = -1;
    for (int i = 0; i < n; i++)
        if (!visited[i] && distArr[i] < minVal) {
            minVal = distArr[i];
            index = i;
        }
    return index;
}

void dijkstra(int s) {
    for (int i = 0; i < n; i++) {
        distArr[i] = INF;
        visited[i] = 0;
    }
    distArr[s] = 0;

    for (int i = 0; i < n - 1; i++) {
        int u = findMin();

        
        if (u == -1)
            break;

        visited[u] = 1;

        for (int v = 0; v < n; v++) {

        
            if (graph[u][v] != 0 && !visited[v] && distArr[u] != INF && distArr[u] + graph[u][v] < distArr[v]) {

                distArr[v] = distArr[u] + graph[u][v];
            }
        }
    }
}

void printResult(int s) {
    for (int i = 0; i < n; i++)
        cout << "From " << s << " to " << i << " = " << (distArr[i] == INF ? -1 : distArr[i]) << endl;
}

int main() {
    int s;
    inputGraph();
    cin >> s;
    dijkstra(s);
    printResult(s);
    return 0;
}




//Write a program to determine the shortest path from a given node s to the other nodes of a graph using the Dijkstra’s algorithm.



4
0 5 0 10
5 0 3 0
0 3 0 1
10 0 1 0
0
From 0 to 0 = 0
From 0 to 1 = 5
From 0 to 2 = 8
From 0 to 3 = 9