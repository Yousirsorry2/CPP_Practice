#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>
#include <utility> // สำหรับ std::move

template <typename T>
void CP::queue<T>::move_to_back(size_t pos) {
  if (pos >= mSize - 1) return; // ถ้า pos เป็นตัวหลังสุดอยู่แล้ว หรือเกินขนาด ไม่ต้องทำอะไร

  // 1. ดึงค่าตำแหน่ง pos ออกมาพักไว้ (ใช้ std::move เพื่อความเร็ว)
  size_t target_idx = (mFront + pos) % mCap;
  T temp = std::move(mData[target_idx]);

  // 2. วนลูปเลื่อนสมาชิกตั้งแต่ pos ถึง mSize - 2 ไปทางซ้าย 1 ตำแหน่ง
  for (size_t i = pos; i < mSize - 1; ++i) {
    size_t curr_idx = (mFront + i) % mCap;
    size_t next_idx = (mFront + i + 1) % mCap;
    
    mData[curr_idx] = std::move(mData[next_idx]);
  }

  // 3. นำ temp ไปวางไว้ที่ตัวหลังสุดของ Queue (ตำแหน่ง mSize - 1 นับจาก mFront)
  size_t back_idx = (mFront + mSize - 1) % mCap;
  mData[back_idx] = std::move(temp);
}

#endif