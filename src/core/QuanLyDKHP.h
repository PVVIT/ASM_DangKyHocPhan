#ifndef QUAN_LY_DKHP_H
#define QUAN_LY_DKHP_H

#include "Types.h"
#include "HashTable.h"
#include "LinkedList.h"
#include "PriorityQueue.h"

// ============================================================================
// MODULE NGHIỆP VỤ TRUNG TÂM (SYSTEM COORDINATOR)
// Giao diện (src/main.cpp) chỉ gọi các hàm từ module này và duyệt dữ liệu lõi.
// ============================================================================

struct HeThongDKHP {
    HashTableHP dsHocPhan;
    HashTableSV dsSinhVien;
    ListLHP dsLopHocPhan;
    ListDK dsDangKy;
    PriorityQueue hangDoiCho;
};

// Khởi tạo và giải phóng toàn bộ bộ nhớ hệ thống
void khoiTaoHeThong(HeThongDKHP& sys);
void giaiPhongHeThong(HeThongDKHP& sys);

// Nạp và lưu dữ liệu mặc định từ thư mục data/
bool napDuLieuMau(HeThongDKHP& sys, const std::string& dataDir = "data");
bool luuDuLieu(const HeThongDKHP& sys, const std::string& dataDir = "data");

// Nghiệp vụ đăng ký / hủy đăng ký học phần
// Trả về mã trạng thái hoặc thông báo kết quả
bool dangKyHocPhan(HeThongDKHP& sys, const std::string& maSV, const std::string& maLHP, std::string& outThongBao);
bool huyDangKyHocPhan(HeThongDKHP& sys, const std::string& maSV, const std::string& maLHP, std::string& outThongBao);

// Xử lý hàng đợi ưu tiên khi có sinh viên hủy lớp hoặc mở đợt xét duyệt
int xuLyHangDoiCho(HeThongDKHP& sys);

#endif // QUAN_LY_DKHP_H
