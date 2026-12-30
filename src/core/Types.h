#ifndef TYPES_H
#define TYPES_H

#include <string>

// ============================================================================
// CÁC STRUCT DỮ LIỆU DÙNG CHUNG CHO TOÀN BỘ HỆ THỐNG (LẬP TRÌNH THỦ TỤC)
// Quy tắc: Chỉ dùng kiểu cơ bản và std::string, không dùng STL container.
// ============================================================================

struct HocPhan {
    std::string maHP;
    std::string tenHP;
    int soTinChi;
    std::string maHPTienQuyet; // Rỗng nếu không có môn tiên quyết
};

struct SinhVien {
    std::string maSV;
    std::string hoTen;
    std::string ngaySinh;
    std::string lopSinhHoat;
    int khoaHoc;       // Ví dụ: 2023, 2024 (dùng để xét độ ưu tiên đăng ký)
    float diemTB;      // Điểm trung bình tích lũy
};

struct LopHocPhan {
    std::string maLHP;
    std::string maHP;
    std::string giangVien;
    std::string phongHoc;
    std::string thuTiet; // Ví dụ: "Thu 2 (1-3)"
    int siSoToiDa;
    int siSoHienTai;
};

struct YeuCauDangKy {
    std::string maSV;
    std::string maLHP;
    int doUuTien;      // Độ ưu tiên (ví dụ: sinh viên năm cuối / GPA cao ưu tiên hơn)
    long thoiGianDK;   // Timestamp (std::time_t) để xếp thứ tự nếu cùng độ ưu tiên
};

#endif // TYPES_H
