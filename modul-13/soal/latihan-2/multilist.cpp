#include "multilist.h"
#include <iostream>
#include <new>

using namespace std;

bool ListEmpty(listinduk L) {
    return L.first == Nil;
}

bool ListEmptyAnak(listanak L) {
    return L.first == Nil;
}

void CreateList(listinduk& L) {
    L.first = Nil;
    L.last = Nil;
}

void CreateListAnak(listanak& L) {
    L.first = Nil;
    L.last = Nil;
}

address alokasi(infotypeinduk X) {
    address P = new (nothrow) elemen_list_induk;
    if (P != Nil) {
        P->info = X;
        CreateListAnak(P->lanak);
        P->next = Nil;
        P->prev = Nil;
    }
    return P;
}

address_anak alokasiAnak(infotypeanak X) {
    address_anak P = new (nothrow) elemen_list_anak;
    if (P != Nil) {
        P->info = X;
        P->next = Nil;
        P->prev = Nil;
    }
    return P;
}

void dealokasi(address P) {
    if (P == Nil) return;
    address_anak child = P->lanak.first;

    while (child != Nil) {
        address_anak nextChild = child->next;
        delete child;
        child = nextChild;
    }
    delete P;
}

void dealokasiAnak(address_anak P) {
    if (P != Nil) {
        delete P;
    }
}

address findElm(listinduk L, infotypeinduk X) {
    address cur = L.first;
    while (cur != Nil) {
        if (cur->info == X) {
            return cur;
        }
        cur = cur->next;
    }
    return Nil;
}

address_anak findElm(listanak Lanak, infotypeanak X) {
    address_anak cur = Lanak.first;
    while (cur != Nil) {
        if (cur->info == X) {
            return cur;
        }
        cur = cur->next;
    }
    return Nil;
}

bool fFindElm(listinduk L, address P) {
    address cur = L.first;
    while (cur != Nil) {
        if (cur == P) {
            return true;
        }
        cur = cur->next;
    }
    return false;
}

bool fFindElmanak(listanak Lanak, address_anak P) {
    address_anak cur = Lanak.first;
    while (cur != Nil) {
        if (cur == P) {
            return true;
        }
        cur = cur->next;
    }
    return false;
}

address findBefore(listinduk L, address P) {
    if (ListEmpty(L) || P == Nil || P == L.first) {
        return Nil;
    }
    address cur = L.first;
    while (cur != Nil && cur->next != P) {
        cur = cur->next;
    }
    return cur;
}

address_anak findBeforeAnak(listanak Lanak, address_anak P) {
    if (ListEmptyAnak(Lanak) || P == Nil || P == Lanak.first) {
        return Nil;
    }
    address_anak cur = Lanak.first;
    while (cur != Nil && cur->next != P) {
        cur = cur->next;
    }
    return cur;
}

void insertFirst(listinduk& L, address P) {
    if (P == Nil) return;
    if (ListEmpty(L)) {
        L.first = P;
        L.last = P;
        P->next = Nil;
        P->prev = Nil;
    } else {
        P->next = L.first;
        P->prev = Nil;
        L.first->prev = P;
        L.first = P;
    }
}

void insertLast(listinduk& L, address P) {
    if (P == Nil) return;
    if (ListEmpty(L)) {
        L.first = P;
        L.last = P;
        P->next = Nil;
        P->prev = Nil;
    } else {
        P->next = Nil;
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void insertAfter(listinduk& L, address P, address Prec) {
    if (P == Nil || Prec == Nil || ListEmpty(L)) return;
    if (Prec == L.last) {
        insertLast(L, P);
        return;
    }
    P->next = Prec->next;
    P->prev = Prec;
    if (Prec->next != Nil) {
        Prec->next->prev = P;
    }
    Prec->next = P;
}

void insertFirstAnak(listanak& L, address_anak P) {
    if (P == Nil) return;
    if (ListEmptyAnak(L)) {
        L.first = P;
        L.last = P;
        P->next = Nil;
        P->prev = Nil;
    } else {
        P->next = L.first;
        P->prev = Nil;
        L.first->prev = P;
        L.first = P;
    }
}

void insertLastAnak(listanak& L, address_anak P) {
    if (P == Nil) return;
    if (ListEmptyAnak(L)) {
        L.first = P;
        L.last = P;
        P->next = Nil;
        P->prev = Nil;
    } else {
        P->next = Nil;
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void insertAfterAnak(listanak& L, address_anak P, address_anak Prec) {
    if (P == Nil || Prec == Nil || ListEmptyAnak(L)) return;
    if (Prec == L.last) {
        insertLastAnak(L, P);
        return;
    }
    P->next = Prec->next;
    P->prev = Prec;
    if (Prec->next != Nil) {
        Prec->next->prev = P;
    }
    Prec->next = P;
}

void delFirst(listinduk& L, address& P) {
    if (ListEmpty(L)) {
        P = Nil;
        return;
    }
    P = L.first;
    if (L.first == L.last) {
        L.first = Nil;
        L.last = Nil;
    } else {
        L.first = L.first->next;
        L.first->prev = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delLast(listinduk& L, address& P) {
    if (ListEmpty(L)) {
        P = Nil;
        return;
    }
    P = L.last;
    if (L.first == L.last) {
        L.first = Nil;
        L.last = Nil;
    } else {
        L.last = L.last->prev;
        L.last->next = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delAfter(listinduk& L, address& P, address Prec) {
    if (ListEmpty(L) || Prec == Nil || Prec->next == Nil) {
        P = Nil;
        return;
    }
    P = Prec->next;
    Prec->next = P->next;
    if (P->next != Nil) {
        P->next->prev = Prec;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delP(listinduk& L, infotypeinduk X) {
    address P = findElm(L, X);
    if (P == Nil) return;
    if (P == L.first && P == L.last) {
        L.first = Nil;
        L.last = Nil;
    }
    else if (P == L.first) {
        L.first = P->next;
        if (L.first != Nil) {
            L.first->prev = Nil;
        }
    }
    else if (P == L.last) {
        L.last = P->prev;
        if (L.last != Nil) {
            L.last->next = Nil;
        }
    }
    else {
        P->prev->next = P->next;
        if (P->next != Nil) {
            P->next->prev = P->prev;
        }
    }
    P->next = Nil;
    P->prev = Nil;

    dealokasi(P);
}

void delFirstAnak(listanak& L, address_anak& P) {
    if (ListEmptyAnak(L)) {
        P = Nil;
        return;
    }
    P = L.first;
    if (L.first == L.last) {
        L.first = Nil;
        L.last = Nil;
    } else {
        L.first = L.first->next;
        L.first->prev = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delLastAnak(listanak& L, address_anak& P) {
    if (ListEmptyAnak(L)) {
        P = Nil;
        return;
    }
    P = L.last;
    if (L.first == L.last) {
        L.first = Nil;
        L.last = Nil;
    } else {
        L.last = L.last->prev;
        L.last->next = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delAfterAnak(listanak& L, address_anak& P, address_anak Prec) {
    if (ListEmptyAnak(L) || Prec == Nil || Prec->next == Nil) {
        P = Nil;
        return;
    }
    P = Prec->next;
    Prec->next = P->next;
    if (P->next != Nil) {
        P->next->prev = Prec;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delPAnak(listanak& L, infotypeanak X) {
    address_anak P = findElm(L, X);
    if (P == Nil) return;
    if (P == L.first && P == L.last) {
        L.first = Nil;
        L.last = Nil;
    } else if (P == L.first) {
        L.first = P->next;
        if (L.first != Nil) {
            L.first->prev = Nil;
        }
    } else if (P == L.last) {
        L.last = P->prev;
        if (L.last != Nil) {
            L.last->next = Nil;
        }
    } else {
        P->prev->next = P->next;
        if (P->next != Nil) {
            P->next->prev = P->prev;
        }
    }
    P->next = Nil;
    P->prev = Nil;

    dealokasiAnak(P);
}

int nbList(listinduk L) {
    int count = 0;
    address cur = L.first;
    while (cur != Nil) {
        count++;
        cur = cur->next;
    }
    return count;
}

int nbListAnak(listanak Lanak) {
    int count = 0;
    address_anak cur = Lanak.first;
    while (cur != Nil) {
        count++;
        cur = cur->next;
    }
    return count;
}

void printInfoAnak(listanak Lanak) {
    if (ListEmptyAnak(Lanak)) {
        cout << "   Anak: tidak ada" << endl;
        return;
    }
    address_anak cur = Lanak.first;
    cout << "   Anak: ";
    while (cur != Nil) {
        cout << cur->info;
        if (cur->next != Nil) {
            cout << " -> ";
        }
        cur = cur->next;
    }
    cout << endl;
}

void printInfo(listinduk L) {
    cout << "Isi list induk:" << endl;

    if (ListEmpty(L)) {
        cout << "(list kosong)" << endl;
        return;
    }

    address cur = L.first;
    int i = 1;

    while (cur != Nil) {
        cout << i << ". Induk: " << cur->info << endl;
        printInfoAnak(cur->lanak);
        cur = cur->next;
        i++;
    }
}

void delAll(listinduk& L) {
    address P;

    while (!ListEmpty(L)) {
        delFirst(L, P);
        dealokasi(P);
    }
}