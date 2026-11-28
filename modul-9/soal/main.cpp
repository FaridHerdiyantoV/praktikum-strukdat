#include <iostream>
#include "bstree.h"

using namespace std;

int main(){
    cout << "=== Implementasi Binary Search Tree ===" << endl;
    address root = Nil;

    insertNode(root,1);
    insertNode(root,2);
    insertNode(root,6);
    insertNode(root,4);
    insertNode(root,5);
    insertNode(root,3);
    insertNode(root,6);
    insertNode(root,7);

    cout << "In Order: ";
    printInorder(root);
    cout << "\n";

    cout << "Pre Order: ";
    printPreorder(root);
    cout << "\n";

    cout << "Post Order: ";
    printPostorder(root);
    cout << "\n";

    cout << "Kedalaman  : " << hitungKedalaman(root, 0) << endl;
    cout << "Jumlah Node:" << hitungNode(root) << endl;
    cout << "Total Info :" << hitungTotal(root) << endl;
}