#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include "queue.h"
#include<algorithm>

template <typename T>
void CP::queue<T>::remove_many(std::vector<size_t> pos)
{
  std::sort(pos.begin(),pos.end(),[](auto a , auto b){
    return a < b ;
  });
  T* arr = new T[mSize]();
  size_t index_v = 0 ;
  size_t index_a = 0 ;
  for(int i = 0 ; i < mSize;i++){
    if(i == pos[index_v]){
      index_v++;
      continue;
    }
    arr[index_a] = mData[(mFront + i) %mCap];
    index_a++;
  }
  delete[] mData ;
  mData = arr;
  mSize = index_a ;
  mFront = 0 ;
  
}

#endif
