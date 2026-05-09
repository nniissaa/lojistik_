#ifndef TYPES_H
#define TYPES_H

#define TABLE_SIZE 11 // Çakışmaları azaltmak için asal sayı seçilmesi idealdir
#define MAX_CITIES 5

// Hash Tablosunda tutulacak Paket Yapısı
typedef struct {
    int package_id;
    char content[50];
    char destination_city[50];
    int is_occupied; // 0: Boş, 1: Dolu
} Package;

#endif
