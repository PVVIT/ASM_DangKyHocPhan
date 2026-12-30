#include "FileIO.h"
#include <fstream>

// ============================================================================
// TODO (Thành viên phụ trách FileIO): Hoàn thiện đọc/ghi file văn bản
// Chỉ dùng <fstream>, <string>, không dùng STL container.
// ============================================================================

bool loadHocPhanFromFile(const std::string& filePath, HashTableHP& htHP) {
    std::ifstream in(filePath);
    if (!in.is_open()) return false;
    // TODO: Đọc từng dòng, tách trường theo dấu '|' và gọi insertHP(htHP, hp)
    (void)htHP;
    in.close();
    return true;
}

bool saveHocPhanToFile(const std::string& filePath, const HashTableHP& htHP) {
    std::ofstream out(filePath);
    if (!out.is_open()) return false;
    // TODO: Duyệt các bucket của htHP và ghi ra file
    (void)htHP;
    out.close();
    return true;
}

bool loadSinhVienFromFile(const std::string& filePath, HashTableSV& htSV) {
    std::ifstream in(filePath);
    if (!in.is_open()) return false;
    // TODO: Đọc từng dòng, tách trường theo dấu '|' và gọi insertSV(htSV, sv)
    (void)htSV;
    in.close();
    return true;
}

bool saveSinhVienToFile(const std::string& filePath, const HashTableSV& htSV) {
    std::ofstream out(filePath);
    if (!out.is_open()) return false;
    // TODO: Duyệt các bucket của htSV và ghi ra file
    (void)htSV;
    out.close();
    return true;
}

bool loadLopHocPhanFromFile(const std::string& filePath, ListLHP& listLHP) {
    std::ifstream in(filePath);
    if (!in.is_open()) return false;
    // TODO: Đọc từng dòng, tách trường theo dấu '|' và gọi addTailLHP(listLHP, lhp)
    (void)listLHP;
    in.close();
    return true;
}

bool saveLopHocPhanToFile(const std::string& filePath, const ListLHP& listLHP) {
    std::ofstream out(filePath);
    if (!out.is_open()) return false;
    // TODO: Duyệt listLHP và ghi ra file
    (void)listLHP;
    out.close();
    return true;
}
