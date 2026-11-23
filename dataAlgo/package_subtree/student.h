#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "map_bst.h"

template <typename KeyT,typename MappedT, typename CompareT >
size_t CP::map_bst<KeyT,MappedT,CompareT>::process(node* n) {
  //write your code here
  if(!n){
    return 0 ;
  }
  return 1 + process(n->left) + process(n->right);
}

template <typename KeyT,typename MappedT, typename CompareT >

std::pair<KeyT,MappedT> CP::map_bst<KeyT,MappedT,CompareT>::subtree(map_bst<KeyT,MappedT,CompareT> &left, map_bst<KeyT,MappedT,CompareT> &right) {
  //write your code here
  if(mSize == 0 )return std::pair<KeyT,MappedT>();

  auto f = [&](auto&& self , node* n){

    if(!n){
      return 0;
    }
    return 1 + self(self,n->left) + self(self,n->right) ;
  };

  if((this->mRoot->left) != nullptr){
    
    left.mRoot = this->mRoot->left;
    left.mRoot->parent = nullptr ;
    this->mRoot->left = nullptr;
    left.mSize = f(f,left.mRoot);
    mSize -= left.mSize;

  }
  if((this->mRoot->right) != nullptr){
    
    right.mRoot = this->mRoot->right;
    right.mRoot->parent = nullptr ;
    this->mRoot->right = nullptr ; 
    right.mSize = f(f,right.mRoot);
    mSize -= right.mSize;
    
  }
  
  return mRoot->data ;

}

#endif

