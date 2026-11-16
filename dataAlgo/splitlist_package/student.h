#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>
#include <iterator>
#include "list.h"
template <typename T>

void splitList(list<T>& list1, list<T>& list2) {
    // Add your code here
    int half =  mSize;
    half = (half%2 == 0) ? half%2 : (half%2)+1;
    
    auto it = begin();
    std::advance(begin(),half);

    node* first_start = mHeader->next;
    node* first_end = it.mNode;

  // Node ตัวแรกและตัวสุดท้ายของครึ่งหลัง
    node* second_start = first_end->next;
    node* second_end = mHeader->prev;

  // 3. ย้ายครึ่งแรกไปต่อท้าย list1 (ถ้าครึ่งแรกมีข้อมูล)
    if (first_size > 0) {
        list1.mHeader->prev->next = first_start;
        first_start->prev = list1.mHeader->prev;

        first_end->next = list1.mHeader;
        list1.mHeader->prev = first_end;

        list1.mSize += first_size;
    }

  // 4. ย้ายครึ่งหลังไปต่อท้าย list2 (ถ้าครึ่งหลังมีข้อมูล)
    if (second_size > 0) {
        list2.mHeader->prev->next = second_start;
        second_start->prev = list2.mHeader->prev;

        second_end->next = list2.mHeader;
        list2.mHeader->prev = second_end;

        list2.mSize += second_size;
    }

  // 5. เคลียร์ลิสต์เดิม (this) ให้เป็นลิสต์ว่าง
    mHeader->next = mHeader;
    mHeader->prev = mHeader;
    mSize = 0;
}

#endif 
