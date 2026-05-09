#include <stdio.h>
#include <string.h>
#include "hash.h"

void initHashTable(Package table[]) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        table[i].is_occupied = 0;
    }
}

// Tip A Hash Fonksiyonu: Basit Modulo İşlemi
int hashFunctionTypeA(int key) {
    return key % TABLE_SIZE;
}

// Açık Adresleme (Linear Probing) ile Ekleme
void insertPackage(Package table[], int id, const char* content, const char* dest) {
    int index = hashFunctionTypeA(id);
    int original_index = index;

    while (table[index].is_occupied) {
        printf("[Çakışma] ID: %d için %d indisi dolu. Sonraki indise bakılıyor...\n", id, index);
        index = (index + 1) % TABLE_SIZE;
        
        if (index == original_index) {
            printf("Hata: Hash tablosu dolu!\n");
            return;
        }
    }

    table[index].package_id = id;
    strcpy(table[index].content, content);
    strcpy(table[index].destination_city, dest);
    table[index].is_occupied = 1;
    printf("Paket %d başarıyla eklendi. (İndis: %d)\n", id, index);
}

void searchPackage(Package table[], int id) {
    int index = hashFunctionTypeA(id);
    int original_index = index;

    while (table[index].is_occupied) {
        if (table[index].package_id == id) {
            printf("Paket Bulundu! ID: %d, İçerik: %s, Hedef: %s (İndis: %d)\n",
                   id, table[index].content, table[index].destination_city, index);
            return;
        }
        index = (index + 1) % TABLE_SIZE;
        if (index == original_index) break;
    }
    printf("Paket %d bulunamadı.\n", id);
}
