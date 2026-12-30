#include "LinkedList.h"

// ============================================================================
// TODO (Thành viên phụ trách LinkedList): Hoàn thiện các hàm bên dưới
// ============================================================================

void initListLHP(ListLHP& list) {
    list.head = nullptr;
    list.tail = nullptr;
    list.count = 0;
}

void addTailLHP(ListLHP& list, const LopHocPhan& lhp) {
    // TODO: Cấp phát NodeLHP mới và nối vào cuối danh sách
    (void)list;
    (void)lhp;
}

LopHocPhan* findLHP(const ListLHP& list, const std::string& maLHP) {
    // TODO: Duyệt danh sách tìm Lớp học phần theo maLHP
    (void)list;
    (void)maLHP;
    return nullptr;
}

bool removeLHP(ListLHP& list, const std::string& maLHP) {
    // TODO: Xóa NodeLHP theo maLHP, cập nhật head/tail/count và delete node
    (void)list;
    (void)maLHP;
    return false;
}

void clearListLHP(ListLHP& list) {
    NodeLHP* curr = list.head;
    while (curr != nullptr) {
        NodeLHP* next = curr->next;
        delete curr;
        curr = next;
    }
    list.head = nullptr;
    list.tail = nullptr;
    list.count = 0;
}

void initListDK(ListDK& list) {
    list.head = nullptr;
    list.tail = nullptr;
    list.count = 0;
}

void addTailDK(ListDK& list, const std::string& maSV, const std::string& maLHP) {
    // TODO: Cấp phát NodeDK mới và nối vào cuối danh sách
    (void)list;
    (void)maSV;
    (void)maLHP;
}

bool existsDK(const ListDK& list, const std::string& maSV, const std::string& maLHP) {
    // TODO: Kiểm tra sinh viên đã đăng ký lớp học phần này chưa
    (void)list;
    (void)maSV;
    (void)maLHP;
    return false;
}

bool removeDK(ListDK& list, const std::string& maSV, const std::string& maLHP) {
    // TODO: Hủy đăng ký (xóa NodeDK khỏi danh sách)
    (void)list;
    (void)maSV;
    (void)maLHP;
    return false;
}

void clearListDK(ListDK& list) {
    NodeDK* curr = list.head;
    while (curr != nullptr) {
        NodeDK* next = curr->next;
        delete curr;
        curr = next;
    }
    list.head = nullptr;
    list.tail = nullptr;
    list.count = 0;
}
