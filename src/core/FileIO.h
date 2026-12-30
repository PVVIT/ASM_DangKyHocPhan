#ifndef FILE_IO_H
#define FILE_IO_H

#include "HashTable.h"
#include "LinkedList.h"
#include <string>

// ============================================================================
// ĐỌC / GHI DỮ LIỆU TỪ THƯ MỤC data/
// Định dạng file đề xuất: phân tách bằng dấu '|' (VD: CT101|Cau truc du lieu|3|)
// ============================================================================

bool loadHocPhanFromFile(const std::string& filePath, HashTableHP& htHP);
bool saveHocPhanToFile(const std::string& filePath, const HashTableHP& htHP);

bool loadSinhVienFromFile(const std::string& filePath, HashTableSV& htSV);
bool saveSinhVienToFile(const std::string& filePath, const HashTableSV& htSV);

bool loadLopHocPhanFromFile(const std::string& filePath, ListLHP& listLHP);
bool saveLopHocPhanToFile(const std::string& filePath, const ListLHP& listLHP);

#endif // FILE_IO_H
