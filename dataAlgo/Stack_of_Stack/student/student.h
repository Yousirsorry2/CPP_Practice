#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "stack.h"
#include <vector>

// can include other libs or write util funtion here

template <typename T>
void CP::stack<T>::push(const T& value) {
    //write your code here
    
    if(mSize > 0){
        std::vector<T>& v = mData.back();
        if(v.size() < mData.size()){
            v.push_back(value);
            mSize++;
            return ;
        }
    }
    mData.push_back({value});
    mSize++;

    // if (!mData.empty() && mData.back().size() < mData.size()) {
    //     mData.back().push_back(value);
    // } else {
    //     // ถ้าว่างอยู่ หรือแถวสุดท้ายเต็มแล้ว ให้สร้างแถวใหม่
    //     mData.push_back({value});
    // }
    // mSize++;

    return ;
    
}

template <typename T>
void CP::stack<T>::pop() {
    if (size() == 0) throw std::out_of_range("index of out range") ;
	//write your code here
    
    
    mData.back().pop_back();
    if(mData.back().empty())mData.pop_back();
    mSize--;
    return ;


}

template <typename T>
size_t CP::stack<T>::size() const {
    //write your code here
    return mSize ;
}

template <typename T>
const T&  CP::stack<T>::top() const {
    //write your code here
    if (size() == 0) throw std::out_of_range("index of out range") ;
    //std::vector<int>::iterator
    return mData.back().back();
}

#endif
/*
Push and pop with steady hand,
or tears may fall from teacher’s stand.
*/
// 1 2 3 4 5 
// 1 3 6 10 15
// 
// 
//  
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 

