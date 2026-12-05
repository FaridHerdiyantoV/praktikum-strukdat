#include "circularlist.h"
#include <iostream>
#include <new>

using namespace std;

static address findLast(List L) {
    if (L.first == Nil) return Nil;
    address cur = L.first;

    while (cur->next != L.first) {
        cur = cur->next;
    }
    return cur;
}

void CreateList(List& L) {
    L.first = Nil;
}

address alokasi(infotype x) {
    address P = new (nothrow) ElmList;
    if (P != Nil) {
        P->info = x;
        P->next = Nil;
    }
    return P;
}

void dealokasi(address& P) {
    if (P != Nil) {
        delete P;
        P = Nil;
    }
}

void insertFirst(List& L, address P) {
    if (P == Nil) return;
    if (L.first == Nil) {
        P->next = P;
        L.first = P;
        return;
    }
    address last = findLast(L);
    P->next = L.first;
    last->next = P;
    L.first = P;
}

void insertAfter(List& L, address Prec, address P) {
    if (P == Nil || Prec == Nil || L.first == Nil) return;
    P->next = Prec->next;
    Prec->next = P;
}

void insertLast(List& L, address P) {
    if (P == Nil) return;
    if (L.first == Nil) {
        P->next = P;
        L.first = P;
        return;
    }
    address last = findLast(L);
    last->next = P;
    P->next = L.first;
}

void deleteFirst(List& L, address& P) {
    if (L.first == Nil) {
        P = Nil;
        return;
    }
    P = L.first;
    if (L.first->next == L.first) {
        L.first = Nil;
    }
    else {
        address last = findLast(L);
        L.first = L.first->next;
        last->next = L.first;
    }
    P->next = Nil;
}

void deleteAfter(List& L, address Prec, address& P) {
    if (L.first == Nil || Prec == Nil) {
        P = Nil;
        return;
    }
    P = Prec->next;
    if (P == Nil) return;
    if (P == Prec) {
        L.first = Nil;
    }
    else {
        if (P == L.first) {
            L.first = P->next;
        }
        Prec->next = P->next;
    }
    P->next = Nil;
}

void deleteLast(List& L, address& P) {
    if (L.first == Nil) {
        P = Nil;
        return;
    }
    if (L.first->next == L.first) {
        P = L.first;
        L.first = Nil;
        P->next = Nil;
        return;
    }
    address before = Nil;
    address cur = L.first;
    while (cur->next != L.first) {
        before = cur;
        cur = cur->next;
    }
    P = cur;
    before->next = L.first;
    P->next = Nil;
}

address findElm(List L, infotype x) {
    if (L.first == Nil) return Nil;
    address cur = L.first;
    do {
        if (cur->info.nim == x.nim) {
            return cur;
        }
        cur = cur->next;
    } while (cur != L.first);
    return Nil;
}

void printInfo(List L) {
    if (L.first == Nil) {
        cout << "List kosong" << endl;
        return;
    }
    address cur = L.first;
    do {
        cout << "[" << cur->info.nim << "] "
            << cur->info.nama << ", "
            << cur->info.jenis_kelamin << ", "
            << cur->info.ipk
            << endl;
        cur = cur->next;
    } while (cur != L.first);
}