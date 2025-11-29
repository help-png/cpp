#include <iostream>
using namespace std;

const int MAX = 100;

int n = 6;
int m = 7;

int graph[MAX][MAX];
int dataArr[MAX] = {4,8,7,5,9,2};
bool visited[MAX];
int queueArr[MAX];
int front = 0, rear = 0;

void addEdge(int u, int v) {
    graph[u][v] = 1;
    graph[v][u] = 1;
}

void enqueue(int x) {
    queueArr[rear++] = x;
}

int dequeue() {
    return queueArr[front++];
}

bool isEmpty() {
    return front == rear;
}

void bfs(int start) {
    visited[start] = true;
    enqueue(start);

    cout << "BFS order of node data: ";

    while (!isEmpty()) {
        int u = dequeue();
        cout << dataArr[u] << " ";

        for (int v = 0; v < n; v++) {
            if (graph[u][v] == 1 && !visited[v]) {
                visited[v] = true;
                enqueue(v);
            }
        }
    }
    cout << "\n";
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

    bfs(start);

    return 0;
}



//Display the data stored in a given graph using the Breadth-First Search algorithm.