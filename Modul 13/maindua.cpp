#include <iostream>
#include "circularlist.h"
using namespace std;

address createData(string nama, string nim, char jenis_kelamin, float ipk)
{
    infotype x;
    address P;
    x.nama = nama;
    x.nim = nim;
    x.jenis_kelamin = jenis_kelamin;
    x.ipk = ipk;
    P = alokasi(x);
    return P;
}

int main()
{
    List L;
    address P1 = Nil;
    address P2 = Nil;
    infotype x;
    createList(L);

    cout << "coba insert first, last, dan after" << endl;
    P1 = createData("Danu", "04", 'l', 4.0);
    insertFirst(L, P1);

    P1 = createData("Fahmi", "06", 'l', 3.45);
    insertLast(L, P1);

    P1 = createData("Bobi", "02", 'l', 3.71);
    insertFirst(L, P1);

    P1 = createData("Ali", "01", 'l', 3.3);
    insertFirst(L, P1);

    P1 = createData("Gita", "07", 'p', 3.75);
    insertLast(L, P1);

    x.nim = "07";
    P1 = findElm(L, x);
    P2 = createData("Cindi", "03", 'p', 3.5);
    insertAfter(L, P1, P2);

    x.nim = "02";
    P1 = findElm(L, x);
    P2 = createData("Hilmi", "08", 'p', 3.3);
    insertAfter(L, P1, P2);

    x.nim = "04";
    P1 = findElm(L, x);
    P2 = createData("Eli", "05", 'p', 3.4);
    insertAfter(L, P1, P2);

    printInfo(L);

    cout << "coba findElm" << endl;
    x.nim = "05";
    P1 = findElm(L, x);
    cout << "cari NIM 05 : " << (P1 != Nil ? P1->info.nama : "tidak ada") << endl;
    x.nim = "99";
    P1 = findElm(L, x);
    cout << "cari NIM 99 : " << (P1 != Nil ? P1->info.nama : "tidak ada") << endl << endl;

    cout << "coba deleteFirst, deleteLast, dan deleteAfter" << endl;
    deleteFirst(L, P1);
    cout << "deleteFirst : " << P1->info.nama << endl;
    dealokasi(P1);

    deleteLast(L, P1);
    cout << "deleteLast  : " << P1->info.nama << endl;
    dealokasi(P1);

    x.nim = "04";
    P1 = findElm(L, x);
    deleteAfter(L, P1, P2);
    cout << "deleteAfter NIM 04 : " << P2->info.nama << endl << endl;
    dealokasi(P2);

    printInfo(L);
    return 0;
}