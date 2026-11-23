#include <iostream>
#include <vector>
#include <utility> // สำหรับ std::swap

using namespace std;

// ฟังก์ชัน fix_down (ปรับตำแหน่งให้จมลงเพื่อรักษาความเป็น Max-Heap)
// i คือตำแหน่งโหนดแม่ที่ต้องการจัดระเบียบ, size คือขนาดของ Heap ปัจจุบัน
void fix_down(vector<int>& A, int i, int size) {
    int tmp = A[i];
    int c;
    
    // 2 * i + 1 คือตำแหน่งลูกซ้าย (สำหรับอาร์เรย์ที่เริ่ม index 0)
    while ((c = 2 * i + 1) < size) {
        // ถ้ามีลูกขวา (c + 1 < size) และลูกขวามีค่ามากกว่าลูกซ้าย ให้เลือกตัวชี้ไปที่ลูกขวา
        if (c + 1 < size && A[c] < A[c + 1]) {
            c++;
        }
        // ถ้าลูกตัวที่มากที่สุดยังน้อยกว่าหรือเท่ากับค่า tmp แสดงว่าเข้าที่แล้ว ให้หยุด
        if (A[c] <= tmp) {
            break;
        }
        // ดึงค่าลูกที่มากกว่าขึ้นมาแทนที่แม่ แล้วขยับจุดโฟกัสลงไปชั้นถัดไป
        A[i] = A[c];
        i = c;
    }
    // วางค่า tmp ลงในตำแหน่งที่เหมาะสม
    A[i] = tmp;
}

// ฟังก์ชันหลักสำหรับ Heap Sort
void heap_sort(vector<int>& A) {
    int n = A.size();
    
    // ช่วงที่ 1: สร้าง Max-Heap (Build Max-Heap)
    // เริ่มจากโหนดแม่ตัวสุดท้าย (n / 2 - 1) ย้อนกลับไปถึงรากตัวบนสุด (0)
    for (int i = n / 2 - 1; i >= 0; i--) {
        fix_down(A, i, n);
        cout << "Sorting array: " << i << " :";
        for (int x : A) {
            cout << x << " ";
        }
        cout << "\n";
    }
    
    // ช่วงที่ 2: ดึงค่ามากสุด (A[0]) ไปไว้ท้ายสุด แล้วซ่อมแซม Heap ซ้ำๆ
    for (int pos = n - 1; pos > 0; pos--) {
        swap(A[0], A[pos]);   // สลับค่ามากสุดไปไว้ท้ายขอบเขตของ Heap
        fix_down(A, 0, pos);  // ลดขนาด Heap เหลือ pos แล้วซ่อมแซมจากรากบนสุด (0)
        for (int x : A) {
            cout << x << " ";
        }
        cout << "\n";
    }
}

int main() {
    vector<int> A = {4, 10, 3, 5, 1, 8, 2};
    
    heap_sort(A);
    
    cout << "Sorted array: ";
    for (int x : A) {
        cout << x << " ";
    }
    cout << endl;
    
    return 0;
}


