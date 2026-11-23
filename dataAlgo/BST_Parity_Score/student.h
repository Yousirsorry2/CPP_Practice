#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"

template <typename KeyT, typename MappedT, typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::parity_score(int d) {
    int score = 0 ;
    auto f = [&](auto&& self ,node* n ,int high , int&depth , int& score_by_me){
        if(!n)return  ;
        if(high > depth)return  ;
        if((n->data.first)%2 == 0 ){
            score_by_me++;
        }else{
            score_by_me--;
        }
        self(self,n->left,high+1,depth,score_by_me);
        self(self,n->right,high+1,depth,score_by_me);
        return ;
    };
    f(f,mRoot,0,d,score);
    using std::abs ;
    score = std::abs(score);
    return score;

}

template <typename KeyT, typename MappedT, typename CompareT>
void CP::map_bst<KeyT, MappedT, CompareT>::parity_score_helper(node *current_node, int depth, int &parity_score ){
    // You may write your code here
    
    return;

}


#endif
