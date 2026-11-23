#include <bits/stdc++.h>
template <typename T>

class node{
    public:
    T data;
    node* prev ;
    node* next ;
};

//=================================

T* arr = new T[capacity]();
delete[] mData;
mData = arr ;

//=========== vecter ============
T* mData
size_t mSize
size_t mCap

v[i] = mData[i]

//============ Queue =============

T* mData
size_t mSize
size_t mCap
size_t mFront 

q[position] = mData[ (mFront + position) % mCap]

//============ List ===============

node* mHeader 
size_t mSize

node* index_0 = mHeader->next ;
node* index_mSize-1 = mHeader->prev

index_n <-> mHeader <-> index_0 <-> index_1 <-> index_n <-> mHeader
    

// ============= Stack =================

T* mData
size_t mSize
size_t mCap

// top = mData[mSize()-1]

// ============= Priority Q ==============


template <typename T,typename Comp = std::less<T> >

T* mData
size_t mSize
size_t mCap
Comp mLess

////////////// DON"T USE  a < b 
////////////// USE mLess(a,b);

struct Name
{
  bool operator()(const Song& a , const Song& b )const{
    
    if(a.count != b.count)return !(a.count > b.count); // มาก->น้อย
    if(a.artist != b.artist) return !(a.artist < b.artist); // A -> Z
    return !(a.title <= b.title); // A -> Z
    
    // operator return true = swap(parent , child);
    // return false = do nothing

  }
};

    void fixUp(size_t idx) {
        T tmp = mData[idx];
        while (idx > 0) {
            size_t p = (idx - 1) / 2;
            if ( mLess(tmp,mData[p]) ) break;
            mData[idx] = mData[p];
            idx = p;
        }
        mData[idx] = tmp;
    }

    void fixDown(size_t idx) {
        T tmp = mData[idx];
        size_t c;
        while ((c = 2 * idx + 1) < mSize) {
            if (c + 1 < mSize && mLess(mData[c],mData[c + 1]) ) c++;
            if ( mLess(mData[c],tmp) ) break;
            mData[idx] = mData[c];
            idx = c;
            }
        mData[idx] = tmp;
    }


// ============== Sort ===================

// operator return true = do nothing;
// return false = swap(a,b);


// ============== BST ====================




// ============== map ====================

// ============== PAIR ===================