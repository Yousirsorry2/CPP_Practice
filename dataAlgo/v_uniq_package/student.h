
#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <set>

template <typename T>
void CP::vector<T>::uniq() {
  std::set<T> seen;
  size_t write_idx = 0;

  for (size_t i = 0; i < mSize; i++) {
    // ถ้ายังไม่เคยเจอข้อมูลตัวนี้ใน set
    if (seen.find(mData[i]) == seen.end()) {
      seen.insert(mData[i]);
      mData[write_idx] = mData[i]; // ย้ายข้อมูลที่ไม่ซ้ำมาไว้ด้านหน้า
      write_idx++;
    }
  }

  mSize = write_idx; // ปรับขนาดของ vector ให้เหลือเท่ากับจำนวนข้อมูลที่ไม่ซ้ำ
}

#endif


// #ifndef __STUDENT_H_
// #define __STUDENT_H_
// #include <set>
// #include <vector>

// template <typename T>
// void CP::vector<T>::uniq() {
//   std::set<T> a;
  
//   // 1. สร้าง vector ธรรมดาบน Stack (ไม่ต้องใช้ new)
//   std::vector<T> save;
  
//   // 2. วนลูปเช็คข้อมูลที่ไม่ซ้ำเข้า save
//   for (auto it = begin(); it != end(); ++it) {
//     if (a.find(*it) == a.end()) {
//       save.push_back(*it);
//       a.insert(*it);
//     }
//   }

//   // 3. จองอาร์เรย์ใหม่ขนาดพอดีกับข้อมูลที่ไม่ซ้ำ
//   T* new_mData = new T[save.size()];
//   for (size_t i = 0; i < save.size(); i++) {
//     new_mData[i] = save[i];
//   }

//   // 4. ลบอาร์เรย์ mData เก่าทิ้ง แล้วสลับ Pointer กับอัปเดต Size
//   delete[] mData;
//   mData = new_mData;
//   mSize = save.size();
//   mCap = save.size();
// }

// #endif