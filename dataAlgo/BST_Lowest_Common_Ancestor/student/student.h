
#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "map_bst.h"


template <typename KeyT,
          typename MappedT,
          typename CompareT>
typename CP::map_bst<KeyT,MappedT,CompareT>::iterator CP::map_bst<KeyT,MappedT,CompareT>::recursive(node* n,CP::map_bst<KeyT,MappedT,CompareT>::iterator p, CP::map_bst<KeyT,MappedT,CompareT>::iterator q) const
{
    // You may need this function
}


template <typename KeyT,
          typename MappedT,
          typename CompareT>
// typename CP::map_bst<KeyT,MappedT,CompareT>::iterator CP::map_bst<KeyT,MappedT,CompareT>::lca(CP::map_bst<KeyT,MappedT,CompareT>::iterator p, CP::map_bst<KeyT,MappedT,CompareT>::iterator q) const
// {
//     // My code
//     node* n = mRoot;

//     while(true){
//         if(!n)break;
//         node*a = mLess((*p).first,n->data.first) ? n->left : n->right;
//         node*b = mLess((*q).first,n->data.first) ? n->left : n->right;
//         if(a == b && a && b){
//             n = a ;
//         }else{
//             break;
//         }
//     }
//     return iterator(n);
//     // Write your code here
// }

//Gemini code
typename CP::map_bst<KeyT,MappedT,CompareT>::iterator CP::map_bst<KeyT,MappedT,CompareT>::lca(CP::map_bst<KeyT,MappedT,CompareT>::iterator p, CP::map_bst<KeyT,MappedT,CompareT>::iterator q) const
{
    node* n = mRoot;

    while(true){
        if(!n)break;
        if (mLess((*p).first, n->data.first) && mLess((*q).first, n->data.first)) {
            n = n->left;
        } else if(mLess(n->data.first, (*p).first) && mLess(n->data.first, (*q).first)) {
            n = n->right;
        } else {
            break; // เจอจุดที่ต้องการแล้ว
        }
    }
    return iterator(n);
    // Write your code here
}



#endif
