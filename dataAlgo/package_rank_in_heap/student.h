#ifndef __STUDENT_H_
#define __STUDENT_H_

using namespace std;

template <typename T,typename Comp>
size_t CP::priority_queue<T,Comp>::get_rank(size_t pos) const {
  //write your code here
  T temp = mData[pos];

  auto f = [&](auto&& self , size_t index ){
    if(index >= mSize)return 0;
    if(mLess(temp, mData[index])){
      return 1 + (self(self,(2*index) + 1)) + (self ( self, (2*index)+2 ) );
    }
    return 0 ;
  };
  size_t a = f(f,0);
  return a ;

}

#endif
