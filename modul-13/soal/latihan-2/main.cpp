#include <iostream>
#include "multilist.h"

using namespace std;

void addChildToParent(listinduk& L, infotypeinduk parentInfo, infotypeanak childInfo) {
    address parent = findElm(L, parentInfo);
    if (parent != Nil) {
        address_anak child = alokasiAnak(childInfo);
        insertLastAnak(parent->lanak, child);
    } else {
        cout << "Induk " << parentInfo << " tidak ditemukan." << endl;
    }
}

int main() {
    listinduk L;
    CreateList(L);

    address P1 = alokasi(1);
    address P2 = alokasi(2);
    address P3 = alokasi(3);

    insertLast(L, P1);
    insertLast(L, P2);
    insertLast(L, P3);

    addChildToParent(L, 1, 10);
    addChildToParent(L, 1, 11);
    addChildToParent(L, 2, 20);
    addChildToParent(L, 3, 30);
    addChildToParent(L, 3, 31);

    cout << "=== Kondisi awal ===" << endl;
    printInfo(L);
    cout << "\n=== Hapus anak terakhir dari induk 1 ===" << endl;

    address induk1 = findElm(L, 1);
    if (induk1 != Nil) {
        address_anak deletedChild;
        delLastAnak(induk1->lanak, deletedChild);
        dealokasiAnak(deletedChild);
    }
    printInfo(L);
    cout << "\n=== Hapus induk 2 ===" << endl;
    delP(L, 2);
    printInfo(L);
    cout << "\n=== Hapus semua list ===" << endl;
    delAll(L);
    printInfo(L);
    return 0;
}