#ifndef SORTING_H
#define SORTING_H

#include "Types.h"

// ============================================================================
// THUẬT TOÁN SẮP XẾP TỰ CÀI ĐẶT (QUICK SORT / MERGE SORT)
// Tuyệt đối không dùng std::sort hay <algorithm>.
// Dùng để sắp xếp mảng động (cấp phát bằng new[]) khi hiển thị trên giao diện.
// ============================================================================

// Sắp xếp mảng Học phần (ví dụ: theo maHP hoặc tenHP hoặc soTinChi)
void quickSortHocPhanTheoMa(HocPhan* arr, int left, int right);
void mergeSortHocPhanTheoTen(HocPhan* arr, int left, int right);

// Sắp xếp mảng Sinh viên (ví dụ: theo maSV hoặc diemTB giảm dần)
void quickSortSinhVienTheoMa(SinhVien* arr, int left, int right);
void mergeSortSinhVienTheoDiem(SinhVien* arr, int left, int right);

// Sắp xếp mảng Lớp học phần theo mã LHP
void quickSortLopHocPhanTheoMa(LopHocPhan* arr, int left, int right);

#endif // SORTING_H
