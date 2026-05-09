#include <stdio.h>
#include "hash.h"
#include "graph.h"

int main() {
    printf("=== Lojistik Ağı ve Paket Yönetim Sistemi ===\n");
    printf("Geliştiren: Nisa Dermenci - 1240505802\n\n");

    // 1. Hash Tablosu İşlemleri (Açık Adresleme ile Tip A)
    Package hashTable[TABLE_SIZE];
    initHashTable(hashTable);

    printf("--- Paket Girişleri ---\n");
    insertPackage(hashTable, 101, "Elektronik", "Istanbul");
    insertPackage(hashTable, 204, "Tekstil", "Ankara");
    insertPackage(hashTable, 112, "Kitap", "Izmir"); // 112 % 11 = 2 (101 ile çakışabilir)
    insertPackage(hashTable, 305, "Gıda", "Bursa");
    insertPackage(hashTable, 401, "Tıbbi Malzeme", "Antalya");

    printf("\n--- Paket Sorgulama ---\n");
    searchPackage(hashTable, 112);
    searchPackage(hashTable, 999);

    // 2. Graf İşlemleri (BFS)
    int cityGraph[MAX_CITIES][MAX_CITIES];
    char cityNames[MAX_CITIES][50] = {"Istanbul", "Ankara", "Izmir", "Bursa", "Antalya"};
    initGraph(cityGraph);

    // Şehirler arası bağlantılar (Örnek)
    addEdge(cityGraph, 0, 1); // Istanbul - Ankara
    addEdge(cityGraph, 0, 3); // Istanbul - Bursa
    addEdge(cityGraph, 1, 2); // Ankara - Izmir
    addEdge(cityGraph, 1, 4); // Ankara - Antalya

    printf("\n--- Lojistik Ağı Gezinme ---\n");
    BFS(cityGraph, 0, cityNames); // Istanbul'dan başla

    return 0;
}
