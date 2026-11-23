#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>
#include <vector>
// you can include anything here

template <typename T>
void CP::vector<T>::aggregate(size_t l, size_t r) {
  // 1. ดึงข้อมูลเฉพาะช่วง [l, r] มาเก็บใน vector ชั่วคราวและเรียงลำดับ
  std::vector<T> arr(mData + l, mData + r + 1);
  std::sort(arr.begin(), arr.end());

  // 2. หาค่า Median (สูตร (arr.size() - 1) / 2 ใช้ได้ทั้งจำนวนคู่และคี่)
  // - ถ้ามี 5 ตัว: (5 - 1) / 2 = index 2 (ตัวกลางพอดี)
  // - ถ้ามี 4 ตัว: (4 - 1) / 2 = index 1 (ตัวขวาสุดของครึ่งซ้าย)
  mData[l] = arr[(arr.size() - 1) / 2];

  // 3. ขยับข้อมูลที่อยู่หลัง r (ตั้งแต่ r + 1 เป็นต้นไป) มาต่อท้ายตำแหน่ง l
  size_t pos = l + 1;
  for (size_t i = r + 1; i < mSize; ++i) {
    mData[pos++] = mData[i];
  }

  // 4. อัปเดตขนาดใหม่ของ vector
  mSize = pos;
}
#endif
