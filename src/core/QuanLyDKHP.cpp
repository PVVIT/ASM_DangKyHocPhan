#include "QuanLyDKHP.h"
#include "FileIO.h"
#include <ctime>

void khoiTaoHeThong(HeThongDKHP& sys) {
    initHashTableHP(sys.dsHocPhan, 101);
    initHashTableSV(sys.dsSinhVien, 101);
    initListLHP(sys.dsLopHocPhan);
    initListDK(sys.dsDangKy);
    initPriorityQueue(sys.hangDoiCho);
}

void giaiPhongHeThong(HeThongDKHP& sys) {
    clearHashTableHP(sys.dsHocPhan);
    clearHashTableSV(sys.dsSinhVien);
    clearListLHP(sys.dsLopHocPhan);
    clearListDK(sys.dsDangKy);
    clearPriorityQueue(sys.hangDoiCho);
}

bool napDuLieuMau(HeThongDKHP& sys, const std::string& dataDir) {
    bool okHP = loadHocPhanFromFile(dataDir + "/hocphan.txt", sys.dsHocPhan);
    bool okSV = loadSinhVienFromFile(dataDir + "/sinhvien.txt", sys.dsSinhVien);
    bool okLHP = loadLopHocPhanFromFile(dataDir + "/lophocphan.txt", sys.dsLopHocPhan);
    return okHP && okSV && okLHP;
}

bool luuDuLieu(const HeThongDKHP& sys, const std::string& dataDir) {
    bool okHP = saveHocPhanToFile(dataDir + "/hocphan.txt", sys.dsHocPhan);
    bool okSV = saveSinhVienToFile(dataDir + "/sinhvien.txt", sys.dsSinhVien);
    bool okLHP = saveLopHocPhanToFile(dataDir + "/lophocphan.txt", sys.dsLopHocPhan);
    return okHP && okSV && okLHP;
}

bool dangKyHocPhan(HeThongDKHP& sys, const std::string& maSV, const std::string& maLHP, std::string& outThongBao) {
    // TODO (Thành viên phụ trách Nghiệp vụ):
    // 1. Kiểm tra sinh viên tồn tại (searchSV)
    // 2. Kiểm tra lớp học phần tồn tại (findLHP)
    // 3. Kiểm tra trùng đăng ký (existsDK)
    // 4. Nếu lớp còn chỗ (siSoHienTai < siSoToiDa) -> addTailDK, tăng siSoHienTai
    // 5. Nếu lớp đầy -> tính doUuTien, lấy std::time(nullptr), đưa vào hangDoiCho (enqueuePQ)
    (void)sys;
    (void)maSV;
    (void)maLHP;
    outThongBao = "Chuc nang dang ky chua duoc cai dat.";
    return false;
}

bool huyDangKyHocPhan(HeThongDKHP& sys, const std::string& maSV, const std::string& maLHP, std::string& outThongBao) {
    // TODO (Thành viên phụ trách Nghiệp vụ):
    // 1. Gọi removeDK(sys.dsDangKy, maSV, maLHP)
    // 2. Giảm siSoHienTai của lớp học phần
    // 3. Gọi xuLyHangDoiCho(sys) để tự động đôn sinh viên ưu tiên cao nhất vào lớp
    (void)sys;
    (void)maSV;
    (void)maLHP;
    outThongBao = "Chuc nang huy dang ky chua duoc cai dat.";
    return false;
}

int xuLyHangDoiCho(HeThongDKHP& sys) {
    // TODO: Duyệt hoặc lấy từ hangDoiCho cho các lớp còn trống chỗ
    (void)sys;
    return 0;
}
