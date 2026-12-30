#ifndef HASH_TABLE_H
#define HASH_TABLE_H

#include "Types.h"
#include <string>

// ============================================================================
// BẢNG BĂM KẾT NỐI TRỰC TIẾP (SEPARATE CHAINING)
// Dùng để lưu trữ & tra cứu nhanh Học phần (theo maHP) và Sinh viên (theo maSV).
// ============================================================================

struct HashNodeHP {
    HocPhan data;
    HashNodeHP* next;
};

struct HashTableHP {
    HashNodeHP** buckets;
    int size;
    int count;
};

struct HashNodeSV {
    SinhVien data;
    HashNodeSV* next;
};

struct HashTableSV {
    HashNodeSV** buckets;
    int size;
    int count;
};

// Hàm băm chuỗi
int hashString(const std::string& key, int tableSize);

// --- Bảng băm Học Phần ---
void initHashTableHP(HashTableHP& ht, int size = 101);
void insertHP(HashTableHP& ht, const HocPhan& hp);
HocPhan* searchHP(const HashTableHP& ht, const std::string& maHP);
bool removeHP(HashTableHP& ht, const std::string& maHP);
void clearHashTableHP(HashTableHP& ht);

// --- Bảng băm Sinh Viên ---
void initHashTableSV(HashTableSV& ht, int size = 101);
void insertSV(HashTableSV& ht, const SinhVien& sv);
SinhVien* searchSV(const HashTableSV& ht, const std::string& maSV);
bool removeSV(HashTableSV& ht, const std::string& maSV);
void clearHashTableSV(HashTableSV& ht);

#endif // HASH_TABLE_H
