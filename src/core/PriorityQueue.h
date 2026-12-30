#ifndef PRIORITY_QUEUE_H
#define PRIORITY_QUEUE_H

#include "Types.h"

// ============================================================================
// HÀNG ĐỢI ƯU TIÊN BẰNG DANH SÁCH LIÊN KẾT ĐƠN (PRIORITY QUEUE - SINGLY LINKED LIST)
// Dùng để quản lý danh sách chờ đăng ký hoặc hàng đợi xử lý yêu cầu đăng ký.
// Quy ước: doUuTien lớn hơn đứng trước; nếu bằng nhau thì thoiGianDK nhỏ hơn đứng trước.
// ============================================================================

struct PQNode {
    YeuCauDangKy data;
    PQNode* next;
};

struct PriorityQueue {
    PQNode* head;
    int count;
};

void initPriorityQueue(PriorityQueue& pq);
bool isEmptyPQ(const PriorityQueue& pq);
void enqueuePQ(PriorityQueue& pq, const YeuCauDangKy& yeuCau);
bool dequeuePQ(PriorityQueue& pq, YeuCauDangKy& outYeuCau);
const YeuCauDangKy* peekPQ(const PriorityQueue& pq);
void clearPriorityQueue(PriorityQueue& pq);

#endif // PRIORITY_QUEUE_H
