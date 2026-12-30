# HƯỚNG DẪN PHÂN CHIA CÔNG VIỆC NHÓM - HỆ THỐNG ĐĂNG KÝ HỌC PHẦN

Cấu trúc dự án được thiết kế tách biệt hoàn toàn giữa **phần lõi cấu trúc dữ liệu (`src/core/`)** và **giao diện (`src/main.cpp`)** theo đúng quy định trong `Rule.md`, giúp các thành viên làm việc song song trên từng file riêng biệt mà **không bị xung đột (merge conflict)**.

---

## 1. Cấu trúc thư mục

```text
ASM_DangKyHocPhan/
├── CMakeLists.txt              # Cấu hình build C++17 với -Wall
├── Rule.md                     # Quy tắc kỹ thuật bắt buộc
├── PHAN_CHIA_CONG_VIEC.md      # Tài liệu phân công nhóm (file này)
├── data/                       # Dữ liệu kiểm thử (phân tách bằng dấu '|')
│   ├── hocphan.txt
│   ├── sinhvien.txt
│   └── lophocphan.txt
└── src/
    ├── main.cpp                # Giao diện (Console / Dear ImGui + GLFW + OpenGL)
    └── core/                   # Lõi CTDL&GT (CẤM STL container & GUI headers)
        ├── Types.h             # Các struct dùng chung (HocPhan, SinhVien, LopHocPhan, YeuCauDangKy)
        ├── HashTable.h/.cpp    # Bảng băm kết nối trực tiếp (Học phần, Sinh viên)
        ├── LinkedList.h/.cpp   # Danh sách liên kết đơn (Lớp học phần, Đăng ký)
        ├── PriorityQueue.h/.cpp# Hàng đợi ưu tiên bằng DSLK đơn
        ├── Sorting.h/.cpp      # Quick Sort & Merge Sort tự cài đặt
        ├── FileIO.h/.cpp       # Đọc / ghi dữ liệu từ thư mục data/
        └── QuanLyDKHP.h/.cpp   # Nghiệp vụ trung tâm (Đăng ký, Hủy, Xử lý hàng đợi)
```

---

## 2. Gợi ý phân chia công việc (cho nhóm 4 thành viên)

| Thành viên | Module phụ trách | File làm việc chính | Nhiệm vụ chi tiết |
| :--- | :--- | :--- | :--- |
| **Thành viên 1** | Bảng băm & Đọc/Ghi File | `src/core/HashTable.h/.cpp`<br>`src/core/FileIO.h/.cpp` | Cài đặt Bảng băm kết nối trực tiếp cho `HocPhan` (`insertHP`, `searchHP`, `removeHP`) và `SinhVien` (`insertSV`, `searchSV`, `removeSV`). Cài đặt đọc/ghi 3 file dữ liệu trong `data/`. |
| **Thành viên 2** | Danh sách liên kết đơn & Hàng đợi ưu tiên | `src/core/LinkedList.h/.cpp`<br>`src/core/PriorityQueue.h/.cpp` | Cài đặt DSLK đơn cho `LopHocPhan` và `DangKy` (`addTail*`, `find*`, `existsDK`, `remove*`). Cài đặt Hàng đợi ưu tiên bằng DSLK đơn (`enqueuePQ`, `dequeuePQ`) theo `doUuTien` và `thoiGianDK`. |
| **Thành viên 3** | Thuật toán Sắp xếp & Nghiệp vụ trung tâm | `src/core/Sorting.h/.cpp`<br>`src/core/QuanLyDKHP.h/.cpp` | Cài đặt `Quick Sort`, `Merge Sort` tự viết (nhớ `delete[]` mảng phụ). Kết nối các CTDL để cài đặt `dangKyHocPhan`, `huyDangKyHocPhan`, `xuLyHangDoiCho`. |
| **Thành viên 4** | Giao diện (GUI) & Kiểm thử | `src/main.cpp`<br>`CMakeLists.txt`, `data/*.txt` | Xây dựng giao diện Dear ImGui + GLFW + OpenGL (hoặc menu kiểm thử ban đầu), gọi các hàm từ `QuanLyDKHP.h` và `Sorting.h`, đảm bảo gọi `giaiPhongHeThong(sys)` khi thoát và kiểm thử toàn bộ luồng. |

> **Lưu ý khi làm việc với Git:**
> - Không sửa `src/core/Types.h` tùy tiện khi chưa thống nhất với cả nhóm, vì mọi module đều phụ thuộc vào file này.
> - Mỗi người tạo nhánh riêng (ví dụ: `feat/hashtable-fileio`, `feat/linkedlist-pq`, `feat/sorting-logic`, `feat/gui`) rồi merge vào `main`.

---

## 3. Nhắc lại quy tắc bắt buộc (`Rule.md`)

1. **Trong `src/core/`**:
   - **CẤM**: `std::vector`, `std::list`, `std::stack`, `std::queue`, `std::deque`, `std::map`, `std::set`, `std::unordered_map`, `std::unordered_set`, `std::priority_queue`, `std::sort`, `std::find`, `<algorithm>`.
   - **CHỈ ĐƯỢC DÙNG**: `<iostream>`, `<fstream>`, `<string>`, `<cstring>`, `<ctime>`, `<cstdlib>`, `<iomanip>`.
   - **KHÔNG `#include`** bất kỳ header nào của Dear ImGui, GLFW, OpenGL trong `src/core/`.
2. **Bộ nhớ động**: Mọi `new` / `new[]` phải có `delete` / `delete[]` tương ứng; tránh dangling pointer sau khi xóa.
3. **Biên dịch**: Phải biên dịch sạch với chuẩn **C++17** và cờ **`-Wall`** (không lỗi, không cảnh báo).

---

## 4. Hướng dẫn biên dịch & chạy thử

### Cách 1: Dùng CMake (Khuyên dùng)
```powershell
cmake -S . -B build -G "MinGW Makefiles"
cmake --build build
.\build\DangKyHocPhan.exe
```

### Cách 2: Biên dịch trực tiếp bằng `g++`
```powershell
g++ -std=c++17 -Wall -Wextra src/main.cpp src/core/HashTable.cpp src/core/LinkedList.cpp src/core/PriorityQueue.cpp src/core/Sorting.cpp src/core/FileIO.cpp src/core/QuanLyDKHP.cpp -o DangKyHocPhan.exe
.\DangKyHocPhan.exe
```
