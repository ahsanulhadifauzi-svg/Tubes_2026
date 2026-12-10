#ifndef MENU3_H_INCLUDED
#define MENU3_H_INCLUDED

#include "parent3.h"
#include "child3.h"

void menu_3(List_parent3 &L_p3);
void create_list_parent3(List_parent3 &L);
adr_parent3 alokasi_parent3(info_parent3 x);
void insert_last_parent3(List_parent3 &L, adr_parent3 P);
void delete_first_parent3(List_parent3 &L, adr_parent3 &P);
void delete_last_parent3(List_parent3 &L, adr_parent3 &P);
void delete_parent3(List_parent3 &L, adr_parent3 &P);
void show_list_parent3(List_parent3 L);
void search_parent3(List_parent3 L, string id);
void add_child_to_parent3(List_parent3 &L, string id_parent, info_child3 x);
void show_list_child_in_parent3(List_parent3 L, string id_parent);
void search_child_in_parent3(List_parent3 L, string id_parent, string id_child);
void remove_child_from_parent3(List_parent3 &L, string id_parent, string id_child);

#endif // MENU3_H_INCLUDED
