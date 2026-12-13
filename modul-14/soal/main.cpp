// main.cpp
#include <iostream>
#include "graph.h"
using namespace std;

int main() {
    Graph G;
    CreateGraph(G);

    // Insert semua node
    InsertNode(G, 'A');
    InsertNode(G, 'B');
    InsertNode(G, 'C');
    InsertNode(G, 'D');
    InsertNode(G, 'E');
    InsertNode(G, 'F');

    // Connect edges (undirected)
    ConnectNode(G, FindNode(G,'A'), FindNode(G,'B'));
    ConnectNode(G, FindNode(G,'A'), FindNode(G,'C'));
    ConnectNode(G, FindNode(G,'B'), FindNode(G,'D'));
    ConnectNode(G, FindNode(G,'B'), FindNode(G,'E'));
    ConnectNode(G, FindNode(G,'C'), FindNode(G,'F'));

    cout << "=== Adjacency List ===" << endl;
    PrintInfoGraph(G);

    cout << endl;
    PrintDFS(G, FindNode(G, 'A'));   
    PrintBFS(G, FindNode(G, 'A'));   

    return 0;
}