#include "priority_queue.h"
#include <utility>

template <typename T,typename Comp>
void CP::priority_queue<T, Comp>::child_swap(size_t k) {
  
  if (right >= mSize) return;
  size_t left = (2*k)+1;
  size_t right = (2*k)+2;
  using std::swap ;
  swap(mData[left],mData[right]);

  // it always full binary tree;

  auto f = [&](auto&& self , size_t l ,size_t r) -> void {
    
    if((2*l)+1 < mSize){
      using std::swap;

      swap(mData[2*l+1],mData[2*r+1]);
      self(self,2*l+1,2*r+1);
      swap(mData[2*l+2],mData[2*r+2]);
      self(self,2*l+2,2*r+2);
    }

    return ;
  };

  f(f,left,right);



  return ;
}

// 10 8 6 7 3 4 5
// 10 6 8 4 5 7 3

// 0 1 2 3 4 5 6
// 0 2 1 5 6 3 4
// 1<->2 swap (2*0+1 , 2*0+2)
// 3<->5 swap (2*1+1 , 2*2+1)
// 4<->6 swap (2*1+2 , 2*2+2)
// 7<->11 (2*(2*0+1)+1) . (2*(2*2+1)+1)
// 8 12
// 9 13
// 10 14


