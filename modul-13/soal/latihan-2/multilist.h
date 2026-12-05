#ifndef MULTILIST_H_INCLUDED
#define MULTILIST_H_INCLUDED

#define Nil nullptr

typedef int infotypeanak;
typedef int infotypeinduk;

typedef struct elemen_list_anak* address_anak;
typedef struct elemen_list_induk* address;

/* Elemen list anak */
struct elemen_list_anak {
    infotypeanak info;
    address_anak next;
    address_anak prev;
};

/* List anak */
struct listanak {
    address_anak first;
    address_anak last;
};

/* Elemen list induk */
struct elemen_list_induk {
    infotypeinduk info;
    listanak lanak;
    address next;
    address prev;
};

/* List induk */
struct listinduk {
    address first;
    address last;
};

/* Pengecekan list kosong */
bool ListEmpty(listinduk L);
bool ListEmptyAnak(listanak L);

/* Pembuatan list kosong */
void CreateList(listinduk& L);
void CreateListAnak(listanak& L);

/* Manajemen memori */
address alokasi(infotypeinduk X);
address_anak alokasiAnak(infotypeanak X);
void dealokasi(address P);
void dealokasiAnak(address_anak P);

/* Pencarian elemen */
address findElm(listinduk L, infotypeinduk X);
address_anak findElm(listanak Lanak, infotypeanak X);
bool fFindElm(listinduk L, address P);
bool fFindElmanak(listanak Lanak, address_anak P);
address findBefore(listinduk L, address P);
address_anak findBeforeAnak(listanak Lanak, address_anak P);

/* Penambahan elemen induk */
void insertFirst(listinduk& L, address P);
void insertAfter(listinduk& L, address P, address Prec);
void insertLast(listinduk& L, address P);

/* Penambahan elemen anak */
void insertFirstAnak(listanak& L, address_anak P);
void insertAfterAnak(listanak& L, address_anak P, address_anak Prec);
void insertLastAnak(listanak& L, address_anak P);

/* Penghapusan elemen induk */
void delFirst(listinduk& L, address& P);
void delLast(listinduk& L, address& P);
void delAfter(listinduk& L, address& P, address Prec);
void delP(listinduk& L, infotypeinduk X);

/* Penghapusan elemen anak */
void delFirstAnak(listanak& L, address_anak& P);
void delLastAnak(listanak& L, address_anak& P);
void delAfterAnak(listanak& L, address_anak& P, address_anak Prec);
void delPAnak(listanak& L, infotypeanak X);

/* Proses semua elemen list */
void printInfo(listinduk L);
int nbList(listinduk L);
void printInfoAnak(listanak Lanak);
int nbListAnak(listanak Lanak);

/* Proses terhadap list */
void delAll(listinduk& L);

#endif