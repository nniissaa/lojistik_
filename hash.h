#ifndef HASH_H
#define HASH_H
#include "types.h"

void initHashTable(Package table[]);
int hashFunctionTypeA(int key);
void insertPackage(Package table[], int id, const char* content, const char* dest);
void searchPackage(Package table[], int id);

#endif
