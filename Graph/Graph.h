#pragma once
#include <vector>
#include <list>

// Week 9: a graph stored as ADJACENCY LISTS. The vertices are numbered
// 0 ... n-1, and adjList[v] lists every vertex that v has an edge TO.
class Graph
{
private:
    int  numVertices;
    int  numEdges;
    bool directed;                          // false = undirected
    std::vector<std::list<int>> adjList;    // adjList[v]: v's neighbours

    bool cycleFromDirected(int v, std::vector<bool>& visited,
        std::vector<bool>& onStack) const;   // Q4
    bool cycleFromUndirected(int v, int parent,
        std::vector<bool>& visited) const; // Q5

public:
    Graph(int vertices, bool isDirected = true);

    bool addEdge(int source, int destination);  // Q1: false = no such
    // vertex, loop, double
    int  outDegree(int v) const;                // Q2
    int  inDegree(int v) const;                 // Q2

    std::vector<std::vector<int>> toMatrix() const;     // Q3
    bool hasEdge(int source, int destination) const;    // Q3

    bool hasCycle() const;                      // Q4: directed graphs
    bool isDAG() const;                         // Q4
    bool hasCycleUndirected() const;            // Q5

    bool topologicalSort(std::vector<int>& order) const;    // Q6
    bool removeEdge(int source, int destination);           // Q7

    int  vertexCount() const;
    int  edgeCount() const;
    bool isDirected() const;
    void display() const;                       // one line per vertex
    void printDegrees() const;                  // the degree table
    void printMatrix() const;                   // uses toMatrix()
};