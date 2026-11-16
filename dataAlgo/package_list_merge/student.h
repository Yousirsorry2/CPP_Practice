#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>
#include "list.h"
template <typename T>
void CP::list<T>::merge(CP::list<CP::list<T>> &ls) {
  for (auto &other : ls) {
    if (!other.empty()) {
      // 1. เชื่อม Node ท้ายสุดของ this กับ Node แรกของ other
      mHeader->prev->next = other.mHeader->next;
      other.mHeader->next->prev = mHeader->prev;

      // 2. เชื่อม Node ท้ายสุดของ other เข้ากับ mHeader ของ this
      other.mHeader->prev->next = mHeader;
      mHeader->prev = other.mHeader->prev;

      // 3. ปรับขนาดของ this และทำความสะอาด other
      mSize += other.mSize;

      // รีเซ็ต other ให้กลายเป็นลิสต์ว่าง
      other.mHeader->next = other.mHeader;
      other.mHeader->prev = other.mHeader;
      other.mSize = 0;
      
    }
  }
}
#endif
