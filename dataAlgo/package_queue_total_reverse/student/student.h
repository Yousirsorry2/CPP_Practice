#ifndef _STUDENT_H_INCLUDED
#define _STUDENT_H_INCLUDED

#include "queue.h"
#include <algorithm>

template <typename T>
void CP::queue<T>::reverse() {
  if (mSize <= 1) return; 

  for (size_t i = 0; i < mSize / 2; ++i) {
    
    size_t front_idx = (mFront + i) % mCap;

    size_t back_idx = (mFront + mSize - 1 - i) % mCap;

    std::swap(mData[front_idx], mData[back_idx]);
  }
}

template <typename T>
const T& CP::queue<T>::front() const {
  // You MAY need to edit this function
  return mData[mFront];
}

template <typename T>
const T& CP::queue<T>::back() const {
  // You MAY need to edit this function
  return mData[(mFront + mSize - 1) % mCap];
}

template <typename T>
void CP::queue<T>::push(const T& element) {
  // You MAY need to edit this function
  ensureCapacity(mSize + 1);
  mData[(mFront + mSize) % mCap] = element;
  mSize++;
}

template <typename T>
void CP::queue<T>::pop() {
  // You MAY need to edit this function
  mFront = (mFront + 1) % mCap;
  mSize--;
}

#endif