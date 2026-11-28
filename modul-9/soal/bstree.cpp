#include "bstree.h"

address alokasi(infotype x){
    address newNode = new Node;
    if(newNode != Nil){
        newNode->info = x;
        newNode->left = Nil;
        newNode->right = Nil;
    }
    return newNode;
}

void insertNode(address &root, infotype x){
    if(root == Nil){
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info){
        insertNode(root->right, x);
    }
}

address findNode(infotype x, address root){
    if (root == Nil) return Nil;
    if(root->info == x) return root;
    if(x < root->info) return findNode(x, root->left);
    return findNode(x, root->right);    
}

void printInorder(address root){
    if (root != Nil){
        printInorder(root->left);
        cout << root->info << " ";
        printInorder(root->right);
    }
}

void printPreorder(address root){
    if(root != Nil){
        cout << root->info << " ";
        printPreorder(root->left);
        printPreorder(root->right);
    }
}

void printPostorder(address root){
    if(root != Nil){
        printPostorder(root->left);
        printPostorder(root->right);
        cout << root->info << " ";
    }
}

int hitungNode(address root){
    if (root == Nil) return 0;
    return 1 + hitungNode(root->left) + hitungNode(root->right);
}

int hitungTotal(address root){
    if(root == Nil) return 0;
    return root->info + hitungTotal(root->left) + hitungTotal(root->right);
}

int hitungKedalaman(address root, int start){
    if (root == Nil) return start;
    int leftDepth = hitungKedalaman(root->left, start + 1);
    int rightDepth = hitungKedalaman(root->right, start + 1);
    return (leftDepth > rightDepth) ? leftDepth : rightDepth;
}

