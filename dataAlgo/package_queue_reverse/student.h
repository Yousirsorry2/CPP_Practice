#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <cassert>
#include<algorithm>
#include<utility>
template <typename T>
void CP::queue<T>::reverse(int a,int b) {
  //your code here
  int left = a , rigth = b ;
  while(left < rigth){
    size_t front_idx = (mFront + left) % mCap;
    size_t back_idx  = (mFront + rigth) % mCap;

    T temp = std::move(mData[front_idx]);
    mData[front_idx] = std::move(mData[back_idx]);
    mData[back_idx] = std::move(temp);
    left++;
    rigth--;
  }
}

#endif
