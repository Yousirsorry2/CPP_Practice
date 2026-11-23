#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "compressed_vector.h"
#include <cstdlib>

template <typename T> void CP::CompressedVector<T>::expand(size_t capacity) {
    // write your code here
    //if (capacity < mCap)return ;
    
    T *arrV = new T[capacity]();
    size_t *arrL = new size_t[capacity]();
    for (size_t i = 0 ; i < mSize ;i++){
        arrV[i] = mDataV[i];
        arrL[i] = mDataL[i];
    }
    
    mCap = capacity ;
    delete[] mDataL;
    delete[] mDataV;
    mDataL = arrL;
    mDataV = arrV;

}

template <typename T>
void CP::CompressedVector<T>::insert(int index, const T &element) {
    // write your code here
    int find_index = 0 ;
    size_t index_mdata_v = 0 ;
    while (index_mdata_v < mSize && find_index + (int)mDataL[index_mdata_v] <= index) {
        find_index += mDataL[index_mdata_v];
        index_mdata_v++;
    }

    if (index_mdata_v == mSize) {
        if (mSize > 0 && mDataV[mSize - 1] == element) {
            mDataL[mSize - 1]++;
        } else {
            ensureCapacity(mSize + 1);
            mDataV[mSize] = element;
            mDataL[mSize] = 1;
            mSize++;
        }
        return;
    }



    if(mDataV[index_mdata_v] == element ){
        mDataL[index_mdata_v]+=1;
        return ;
    }





    if (find_index == index) {
        // ถ้าค่าเหมือนก้อนก่อนหน้า ให้ไปรวมกับก้อนก่อนหน้า
        if (index_mdata_v > 0 && mDataV[index_mdata_v - 1] == element) {
            mDataL[index_mdata_v - 1]++;
            return;
        }
        // ถ้าไม่เหมือนทั้งก่อนหน้าและปัจจุบัน -> แทรกก้อนใหม่ 1 ก้อนหน้า index_mdata_v
        ensureCapacity(mSize + 1);
        for (size_t i = mSize; i > index_mdata_v; i--) {
            mDataL[i] = mDataL[i - 1];
            mDataV[i] = mDataV[i - 1];
        }
        mDataV[index_mdata_v] = element;
        mDataL[index_mdata_v] = 1;
        mSize++;
        return;
    }

    // if(mDataV[index_mdata_v-1] == element && index_mdata_v-1 >= 0 ){
    //     mDataL[index_mdata_v-1]+=1;
    //     return ;
    // }
    
    // if(mDataV[index_mdata_v+1] == element && index_mdata_v < mSize){
    //     mDataL[index_mdata_v+1]+=1;
    //     return ;
    // }
    

    ensureCapacity(mSize+1);

    

    size_t left_len = index - find_index;
    size_t right_len = mDataL[index_mdata_v] - left_len;

    ensureCapacity(mSize + 2);
    for (size_t i = mSize + 1; i > index_mdata_v + 2; i--) {
        mDataL[i] = mDataL[i - 2];
        mDataV[i] = mDataV[i - 2];
    }

    // ก้อนขวา (ของเดิมส่วนที่เหลือ)
    mDataV[index_mdata_v + 2] = mDataV[index_mdata_v];
    mDataL[index_mdata_v + 2] = right_len;

    // ก้อนกลาง (element ใหม่)
    mDataV[index_mdata_v + 1] = element;
    mDataL[index_mdata_v + 1] = 1;

    // ก้อนซ้าย (ของเดิมส่วนหน้า)
    mDataL[index_mdata_v] = left_len;

    mSize += 1;

    return;
}

template <typename T> T &CP::CompressedVector<T>::operator[](int index) const {
    // write your code here
    //if(index > mSize)return 0 ;
    int find_index = 0 ;
    int index_mdata_v = 0 ;
    while(find_index + this->mDataL[index_mdata_v] <= index){
        find_index += this->mDataL[index_mdata_v];
        index_mdata_v++;
    }
    
    return mDataV[index_mdata_v];
}

#endif
