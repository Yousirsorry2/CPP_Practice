#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"
#include <vector>
template <typename T>
void CP::stack<T>::mitosis(int a, int b)
{
    std::vector<T> temp;
    for (int i = 0; i <= b; ++i) {
        temp.push_back(top());
        pop();
    }
    for (int i = b; i >= 0; --i) {
        push(temp[i]);

        
        if (i >= a && i <= b) {
            push(temp[i]);
        }
    }

}

#endif