#ifndef __STUDENT_H_
#define __STUDENT_H_

// You may include library here
#include "queue.h"

template <typename T>
void CP::queue<T>::fusion(CP::queue<T>& other) {
  // Write your code here
  using std::max;
  size_t New_size = max(mSize,other.mSize);
  queue<T> temp = this->mData;
  ensureCapacity(New_size);
  
}

#endif
