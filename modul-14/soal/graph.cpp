#include <iostream>
#include "graph.h"

using namespace std;

// ---------- Alokasi ----------
adrNode AllocateNode(infoGraph X) {
    adrNode newNode = new ElmNode;
    newNode->info     = X;
    newNode->Visited  = 0;
    newNode->firstEdge = NULL;
    newNode->Next     = NULL;
    return newNode;
}

adrEdge AllocateEdge(adrNode N) {
    adrEdge newEdge = new ElmEdge;
    newEdge->Node = N;
    newEdge->Next = NULL;
    return newEdge;
}

// ---------- Create ----------
void CreateGraph(Graph &G) {
    G.First = NULL;
}

// ---------- Find ----------
adrNode FindNode(Graph G, infoGraph X) {
    adrNode p = G.First;
    while (p != NULL) {
        if (p->info == X) return p;
        p = p->Next;
    }
    return NULL;
}

// ---------- Insert Node (InsertLast) ----------
void InsertNode(Graph &G, infoGraph X) {
    if (FindNode(G, X) != NULL) {
        cout << "Node '" << X << "' sudah ada.\n";
        return;
    }
    adrNode newNode = AllocateNode(X);
    if (G.First == NULL) {
        G.First = newNode;
    } else {
        adrNode p = G.First;
        while (p->Next != NULL) p = p->Next;
        p->Next = newNode;
    }
}

// ---------- Connect (Undirected → dua arah) ----------
void ConnectNode(Graph &G, adrNode N1, adrNode N2) {
    adrEdge e1 = AllocateEdge(N2);
    e1->Next = N1->firstEdge;
    N1->firstEdge = e1;

    adrEdge e2 = AllocateEdge(N1);
    e2->Next = N2->firstEdge;
    N2->firstEdge = e2;
}

void PrintInfoGraph(Graph G) {
    adrNode p = G.First;
    while (p != NULL) {
        cout << "Node " << p->info << " -> ";
        adrEdge e = p->firstEdge;
        while (e != NULL) {
            cout << e->Node->info << " ";
            e = e->Next;
        }
        cout << endl;
        p = p->Next;
    }
}

static void ResetVisited(Graph &G) {
    adrNode p = G.First;
    while (p != NULL) {
        p->Visited = 0;
        p = p->Next;
    }
}

static void DFSUtil(adrNode N) {
    if (N == NULL || N->Visited == 1) return;
    N->Visited = 1;
    cout << N->info << " ";
    adrEdge e = N->firstEdge;
    while (e != NULL) {
        if (e->Node->Visited == 0) {
            DFSUtil(e->Node);
        }
        e = e->Next;
    }
}

void PrintDFS(Graph &G, adrNode N) {
    ResetVisited(G);
    cout << "DFS: ";
    DFSUtil(N);
    cout << endl;
}

void PrintBFS(Graph &G, adrNode N) {
    ResetVisited(G);          

    const int MAX = 256;
    adrNode queue[MAX];
    int front = 0, rear = 0;

    cout << "BFS: ";
    N->Visited = 1;
    queue[rear++] = N;

    while (front < rear) {
        adrNode current = queue[front++];
        cout << current->info << " ";

        adrEdge e = current->firstEdge;
        while (e != NULL) {
            if (e->Node->Visited == 0) {
                e->Node->Visited = 1;
                queue[rear++] = e->Node;
            }
            e = e->Next;
        }
    }
    cout << endl;
}