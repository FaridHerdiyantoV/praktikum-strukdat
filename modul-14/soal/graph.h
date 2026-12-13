#ifndef GRAPH_H_INCLUDE
#define GRAPH_H_INCLUDE

typedef char infoGraph;

typedef struct ElmNode *adrNode;
typedef struct ElmEdge *adrEdge;

struct ElmNode {
  infoGraph info;
  int Visited;
  adrEdge firstEdge;
  adrNode Next;
};

struct ElmEdge {
  adrNode Node;
  adrEdge Next;
};

struct Graph {
  adrNode First;
};

// === Primitif ADT Graph ===
void CreateGraph(Graph &G);
void InsertNode(Graph &G, infoGraph X);
adrNode FindNode(Graph G, infoGraph X);
adrNode AllocateNode(infoGraph X);
adrEdge AllocateEdge(adrNode N);
void ConnectNode(Graph &G, adrNode N1, adrNode N2);
void PrintInfoGraph(Graph G);

// === Traversal ===
void PrintDFS(Graph &G, adrNode N);
void PrintBFS(Graph &G, adrNode N);

#endif