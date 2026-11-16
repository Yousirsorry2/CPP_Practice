#ifndef __STUDENT_H_
#define __STUDENT_H_

// You may include library here
#include "map_bst.h"
#include<cmath>
#include<vector>
template <typename KeyT, 
          typename MappedT, 
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::recursive1(node* n) const 
{
    if(!n)return 0 ;

    return (1 + std::max(recursive1(n->left), recursive1(n->right)));
    // You may use this function
}

template <typename KeyT, 
          typename MappedT, 
          typename CompareT>
void CP::map_bst<KeyT, MappedT, CompareT>::recursive2(node* n, std::size_t i, std::vector<KeyT>& v) const 
{
    if(!n)return;
    v[i] = n->data.first;
    recursive2(n->left,(2*i)+1,v);
    recursive2(n->right,(2*i)+2,v);
    // You may use this function
}

template <typename KeyT, 
          typename MappedT, 
          typename CompareT>
std::vector<KeyT> CP::map_bst<KeyT, MappedT, CompareT>::flatten() const 
{
    int high = recursive1(this->mRoot);
    std::vector<KeyT> v((std::pow(2,high)-1),0);
    recursive2(this->mRoot,0,v);
    // Write your code here
    return v ;
}

#endif
