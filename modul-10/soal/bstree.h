#ifndef BSTREE_H
#define BSTREE_H

#include <iostream>
using namespace std;

typedef int infotype;
struct Node{
    infotype info;
    Node *left, *right;
};

typedef Node* address;
#define Nil nullptr

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);

void printPreorder(address root);
void printPostorder(address root);

int hitungNode(address root);
int hitungTotal(address root);
int hitungKedalaman(address root, int start);


#endif