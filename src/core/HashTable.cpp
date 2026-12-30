#include "HashTable.h"

int hashString(const std::string& key, int tableSize) {
    unsigned long hash = 5381;
    for (size_t i = 0; i < key.length(); ++i) {
        hash = ((hash << 5) + hash) + static_cast<unsigned char>(key[i]);
    }
    return static_cast<int>(hash % static_cast<unsigned long>(tableSize));
}

// ============================================================================
// TODO (Thành viên phụ trách HashTable): Hoàn thiện các hàm bên dưới
// Lưu ý: Giải phóng đầy đủ bằng delete / delete[] trong clearHashTable* và remove*
// ============================================================================

void initHashTableHP(HashTableHP& ht, int size) {
    ht.size = size;
    ht.count = 0;
    ht.buckets = new HashNodeHP*[size];
    for (int i = 0; i < size; ++i) {
        ht.buckets[i] = nullptr;
    }
}

void insertHP(HashTableHP& ht, const HocPhan& hp) {
    // TODO: Cài đặt thêm Học phần vào bảng băm (Separate Chaining)
    (void)ht;
    (void)hp;
}

HocPhan* searchHP(const HashTableHP& ht, const std::string& maHP) {
    // TODO: Cài đặt tìm kiếm Học phần theo maHP
    (void)ht;
    (void)maHP;
    return nullptr;
}

bool removeHP(HashTableHP& ht, const std::string& maHP) {
    // TODO: Cài đặt xóa Học phần theo maHP, tránh dangling pointer
    (void)ht;
    (void)maHP;
    return false;
}

void clearHashTableHP(HashTableHP& ht) {
    if (ht.buckets == nullptr) return;
    for (int i = 0; i < ht.size; ++i) {
        HashNodeHP* curr = ht.buckets[i];
        while (curr != nullptr) {
            HashNodeHP* next = curr->next;
            delete curr;
            curr = next;
        }
        ht.buckets[i] = nullptr;
    }
    delete[] ht.buckets;
    ht.buckets = nullptr;
    ht.size = 0;
    ht.count = 0;
}

void initHashTableSV(HashTableSV& ht, int size) {
    ht.size = size;
    ht.count = 0;
    ht.buckets = new HashNodeSV*[size];
    for (int i = 0; i < size; ++i) {
        ht.buckets[i] = nullptr;
    }
}

void insertSV(HashTableSV& ht, const SinhVien& sv) {
    // TODO: Cài đặt thêm Sinh viên vào bảng băm
    (void)ht;
    (void)sv;
}

SinhVien* searchSV(const HashTableSV& ht, const std::string& maSV) {
    // TODO: Cài đặt tìm kiếm Sinh viên theo maSV
    (void)ht;
    (void)maSV;
    return nullptr;
}

bool removeSV(HashTableSV& ht, const std::string& maSV) {
    // TODO: Cài đặt xóa Sinh viên theo maSV
    (void)ht;
    (void)maSV;
    return false;
}

void clearHashTableSV(HashTableSV& ht) {
    if (ht.buckets == nullptr) return;
    for (int i = 0; i < ht.size; ++i) {
        HashNodeSV* curr = ht.buckets[i];
        while (curr != nullptr) {
            HashNodeSV* next = curr->next;
            delete curr;
            curr = next;
        }
        ht.buckets[i] = nullptr;
    }
    delete[] ht.buckets;
    ht.buckets = nullptr;
    ht.size = 0;
    ht.count = 0;
}
