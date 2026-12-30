#include "PriorityQueue.h"

// ============================================================================
// TODO (Thành viên phụ trách PriorityQueue): Hoàn thiện các hàm bên dưới
// ============================================================================

void initPriorityQueue(PriorityQueue& pq) {
    pq.head = nullptr;
    pq.count = 0;
}

bool isEmptyPQ(const PriorityQueue& pq) {
    return pq.head == nullptr;
}

void enqueuePQ(PriorityQueue& pq, const YeuCauDangKy& yeuCau) {
    // TODO: Chèn node mới vào đúng vị trí theo doUuTien (giảm dần),
    // nếu bằng nhau thì xét thoiGianDK (tăng dần).
    (void)pq;
    (void)yeuCau;
}

bool dequeuePQ(PriorityQueue& pq, YeuCauDangKy& outYeuCau) {
    // TODO: Lấy phần tử đầu hàng đợi (ưu tiên cao nhất) ra và delete node
    (void)pq;
    (void)outYeuCau;
    return false;
}

const YeuCauDangKy* peekPQ(const PriorityQueue& pq) {
    if (pq.head == nullptr) return nullptr;
    return &(pq.head->data);
}

void clearPriorityQueue(PriorityQueue& pq) {
    PQNode* curr = pq.head;
    while (curr != nullptr) {
        PQNode* next = curr->next;
        delete curr;
        curr = next;
    }
    pq.head = nullptr;
    pq.count = 0;
}
