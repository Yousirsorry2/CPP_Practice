#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"

template <typename T>
void CP::queue<T>::insert_shuffle(std::vector<T> items, size_t pos)
{
	// write your code here
	size_t index_first = 0 ;
	size_t index_second = 0 ;

	size_t all_size = mSize + items.size();
	ensureCapacity(all_size);
	T*arr = new T[all_size]();
	bool Start = false ;
	bool Random = false ;
	for(size_t i = 0 ; i < all_size ; i++){
		if(i == pos){
			Start = true ;
		}
		if(Start){
			Random = !Random ; 
		}
		if((Random && (index_second < items.size() )) || (index_first >= mSize)){
			arr[i] = items[index_second];
			index_second++;
		}else{
			arr[i] = mData[(mFront + index_first) % mCap];
			index_first++;
		}
		
	}
	delete[] mData;
	mFront = 0;
	mData = arr;
	mSize = all_size ;
	
}

#endif
