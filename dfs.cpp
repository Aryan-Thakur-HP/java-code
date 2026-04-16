#include <iostream>
#include <list>
#include <vector>

using namespace std;

class Graph {
    int numVertices;
    list<int>* adjLists;
    vector<bool> visited;

public:
    Graph(int vertices);
    void addEdge(int src, int dest);
    void DFS(int vertex);
};

Graph::Graph(int vertices) {
    numVertices = vertices;
    adjLists = new list<int>[vertices];
    visited.resize(vertices, false);
}

void Graph::addEdge(int src, int dest) {
    adjLists[src].push_back(dest);
}

void Graph::DFS(int vertex) {
    visited[vertex] = true;
    cout << vertex << " ";

    list<int>::iterator i;
    for (i = adjLists[vertex].begin(); i != adjLists[vertex].end(); ++i) {
        if (!visited[*i]) {
            DFS(*i);
        }
    }
}

int main() {
    Graph g(4);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 2);
    g.addEdge(2, 0);
    g.addEdge(2, 3);
    g.addEdge(3, 3);

    cout << "Depth First Traversal starting from vertex 2:" << endl;
    g.DFS(2);

    return 0;
}
