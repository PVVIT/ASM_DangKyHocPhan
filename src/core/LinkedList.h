#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include "Types.h"
#include <string>

// ============================================================================
// DANH SÁCH LIÊN KẾT ĐƠN (SINGLY LINKED LIST)
// Dùng để quản lý danh sách Lớp học phần và danh sách Đăng ký học phần.
// ============================================================================

struct NodeLHP {
    LopHocPhan data;
    NodeLHP* next;
};

struct ListLHP {
    NodeLHP* head;
    NodeLHP* tail;
    int count;
};

// Danh sách sinh viên đã đăng ký thành công vào một lớp học phần
struct NodeDK {
    std::string maSV;
    std::string maLHP;
    NodeDK* next;
};

struct ListDK {
    NodeDK* head;
    NodeDK* tail;
    int count;
};

// --- Danh sách Lớp Học Phần ---
void initListLHP(ListLHP& list);
void addTailLHP(ListLHP& list, const LopHocPhan& lhp);
LopHocPhan* findLHP(const ListLHP& list, const std::string& maLHP);
bool removeLHP(ListLHP& list, const std::string& maLHP);
void clearListLHP(ListLHP& list);

// --- Danh sách Đăng Ký ---
void initListDK(ListDK& list);
void addTailDK(ListDK& list, const std::string& maSV, const std::string& maLHP);
bool existsDK(const ListDK& list, const std::string& maSV, const std::string& maLHP);
bool removeDK(ListDK& list, const std::string& maSV, const std::string& maLHP);
void clearListDK(ListDK& list);

#endif // LINKED_LIST_H
