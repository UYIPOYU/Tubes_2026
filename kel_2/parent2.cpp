#include "parent2.h"
#include "relasi2.h"
void create_list_parent2(List_parent2 &L)
{
    L.first = nullptr;
}

adr_parent2 alokasi_parent2(info_parent2 x)
{
    adr_parent2 P = new elm_parent2;
    P->info = x;
    P->next = nullptr;
    create_list_child2(P->kunjungan);
    return P;
}

void insert_last_parent2(List_parent2& L, adr_parent2 P)
{
    if (L.first == nullptr) {
        L.first = P;
    } else {
        adr_parent2 q = L.first;
        while (q->next != nullptr) {
            q = q->next;
        }
        q->next = P;
    }
}

void delete_first_parent2(List_parent2& L, adr_parent2 &P)
{
    P = L.first;
    if (P != nullptr) {
        L.first = P->next;
        P->next = nullptr;
    }
}

void delete_last_parent2(List_parent2& L, adr_parent2(&P)
{
    if (L.first == nullptr) {
        P = nullptr;
    } else if (L.first->next == nullptr) {
        P = L.first;
        L.first = nullptr;
    } else {
        adr_parent2 prec = L.first;
        while (prec->next->next != nullptr) {
            prec = prec->next;
        }
        P = prec->next;
        prec->next = nullptr;
    }
}

void delete_parent2(List_parent2& L, adr_parent2 &P)
{
    if (L.first == nullptr || P == nullptr) {
        cout << "List kosong / data tidak ditemukan\n";
    } else if (P == L.first) {
        delete_first_parent2(L, P);
    } else if (P->next == nullptr) {
        delete_last_parent2(L, P);
    } else {
        adr_parent2 prec = L.first;
        while (prec->next != P) {
            prec = prec->next;
        }
        prec->next = P->next;
        P->next = nullptr;
    }
}

void print_list_parent2(List_parent2 L, bool all)
{
    adr_parent2 P = L.first;
    while (P != nullptr && P->info.id != x.id) {
        P = P->next;
    }
    return P;
}

adr_parent2 find_element_parent2(List_parent2 L, info_parent2 x)
{
    info_child2 cari;
    cari.id = id;

    adr_child2 C = nullptr;
    adr_parent2 P = L.first;
    pemilik = nullptr;

    while (P != nullptr && C == nullptr) {
        C = find_element_child2(P->kunjungan, cari);
        if (C != nullptr) {
            pemilik = P;
        }
        P = P->next;
    }
    return C;
}
