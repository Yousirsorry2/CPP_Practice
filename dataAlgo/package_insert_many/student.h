#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>

template <typename T>
void CP::vector<T>::insert_many(CP::vector<std::pair<int,T>> data) {
  // 1. เรียงลำดับ data ตาม index (first) จากน้อยไปมาก
  std::sort(data.begin(), data.end(), [](const std::pair<int,T> &a, const std::pair<int,T> &b) {
    return a.first < b.first;
  });

  vector<T> save;
  int j = 0;

  // 2. วนลูปตั้งแต่วิเศษ index 0 ถึง mSize (รวม mSize สำหรับการแทรกต่อท้าย)
  for (size_t i = 0; i <= mSize; i++) {
    // ใส่ข้อมูลจาก data ทุกตัวที่ต้องการแทรก ณ ตำแหน่ง index i
    while (j < data.size() && data[j].first == static_cast<int>(i)) {
      save.push_back(data[j].second);
      j++;
    }

    // นำข้อมูลเดิมจาก vector ใส่ลงใน save (ใส่เฉพาะตอนที่ i ยังไม่เกิน mSize)
    if (i < mSize) {
      save.push_back(mData[i]);
    }
  }

  // 3. กำหนดค่าใน vector เดิมทับด้วย save
  *this = save;
}

#endif