#include "core/QuanLyDKHP.h"
#include "core/Sorting.h"
#include <iostream>

// ============================================================================
// ĐIỂM VÀO CHƯƠNG TRÌNH (GUI / CONSOLE)
// Quy tắc: Chỉ gọi các hàm nghiệp vụ và duyệt cấu trúc dữ liệu từ src/core/.
// Khi tích hợp Dear ImGui + GLFW + OpenGL, vòng lặp render sẽ đặt tại đây.
// ============================================================================

int main() {
    HeThongDKHP sys;
    khoiTaoHeThong(sys);

    if (napDuLieuMau(sys, "data")) {
        std::cout << "Khoi tao he thong & nap du lieu thanh cong.\n";
    } else {
        std::cout << "Khong tim thay file du lieu trong thu muc data/.\n";
    }


    giaiPhongHeThong(sys);
    return 0;
}
