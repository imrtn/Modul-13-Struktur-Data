#include <iostream>
#include "mll.h"
using namespace std;

int main() {
    listinduk L;
    CreateList(L);

    cout << "=== Insert induk (pegawai) ===" << endl;
    insertLast(L, alokasi(1));
    insertLast(L, alokasi(2));
    insertLast(L, alokasi(3));
    printInfo(L);
    cout << "Jumlah induk : " << nbList(L) << endl << endl;

    cout << "=== Insert anak (insert last) ===" << endl;
    address P = findElm(L, 1);
    insertLastAnak(P->lanak, alokasiAnak(11));
    insertLastAnak(P->lanak, alokasiAnak(12));
    insertLastAnak(P->lanak, alokasiAnak(13));

    P = findElm(L, 3);
    insertLastAnak(P->lanak, alokasiAnak(31));
    insertLastAnak(P->lanak, alokasiAnak(32));
    printInfo(L);
    cout << endl;

    cout << "=== Insert first & after pada anak induk 1 ===" << endl;
    P = findElm(L, 1);
    insertFirstAnak(P->lanak, alokasiAnak(10));
    address_anak Q = findElm(P->lanak, 12);
    insertAfterAnak(P->lanak, alokasiAnak(121), Q);
    printInfo(L);
    cout << "Jumlah anak induk 1 : " << nbListAnak(P->lanak) << endl << endl;

    cout << "=== Cari elemen ===" << endl;
    cout << "Induk 2 : " << (findElm(L, 2) != Nil ? "ditemukan" : "tidak ada") << endl;
    cout << "Induk 9 : " << (findElm(L, 9) != Nil ? "ditemukan" : "tidak ada") << endl;
    cout << "Anak 13 di induk 1 : " << (findElm(P->lanak, 13) != Nil ? "ditemukan" : "tidak ada") << endl << endl;

    cout << "=== Delete anak ===" << endl;
    address_anak A;
    delLastAnak(P->lanak, A);   
    dealokasiAnak(A);
    delPAnak(P->lanak, 121);    
    printInfo(L);
    cout << endl;

    cout << "=== Delete induk 1 (beserta seluruh anaknya) ===" << endl;
    delP(L, 1);
    printInfo(L);
    cout << "Jumlah induk : " << nbList(L) << endl << endl;

    cout << "=== Delete seluruh list ===" << endl;
    delAll(L);
    printInfo(L);
    return 0;
}