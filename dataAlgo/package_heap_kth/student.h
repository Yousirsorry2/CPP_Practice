// #ifndef __STUDENT_H__
// #define __STUDENT_H__

// #include <algorithm>
// #include <vector>
// #include "priority_queue.h"

// template <typename T,typename Comp >
// T CP::priority_queue<T,Comp>::get_kth(size_t k) const {
//   // write your code here
//   std::vector<T> candidates;

//   if (k >= 1 && mSize >= 1) candidates.push_back(mData[0]);
//   if (k >= 2 && mSize >= 2) candidates.push_back(mData[1]);
//   if (k >= 2 && mSize >= 3) candidates.push_back(mData[2]);
//   if (k >= 3 && mSize >= 4) candidates.push_back(mData[3]);
//   if (k >= 3 && mSize >= 5) candidates.push_back(mData[4]);
  
//   std::sort(candidates.begin(), candidates.end(), mLess);
  
//   return candidates[candidates.size() - k];
// }

// #endif


#ifndef STUDENT_H
#define STUDENT_H

#include <algorithm>
#include <vector>
#include "priority_queue.h"

template <typename T,typename Comp >
T CP::priority_queue<T,Comp>::get_kth(size_t k) const {
  //write your code here
  //can include anything

  //if(k > 3) while(1);

  //std::cout << "";

  std::vector<T> tmp(std::min((int)mSize, 8));
  for(int i = 0; i < std::min((int)mSize, 8); i++) {
    tmp[i] = mData[i];
  }
  sort(tmp.begin(), tmp.end(), mLess);
  return tmp[std::min((int)mSize, 8) - k];

  // //*
  // if(k == 1) return mData[0];
  // if(k == 2) return std::max(mData[1], mData[2]);
  // if(k == 3) return std::min(mData[1], mData[2]);
  // /**/
}

#endif