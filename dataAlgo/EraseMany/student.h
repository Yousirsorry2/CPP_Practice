#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
void CP::vector<T>::erase_many(const std::vector<int> &pos) {
  //write your code here

  vector<T> save;
  int i = 0, j = 0;
  for (auto it = begin(); it != end(); it++) {
    if (j < pos.size() && pos[j] == i) {
      j++;
    } else {
      save.push_back(*it);
    }
    i++;
  }
  *this = save; // แก้จาก - เป็น = 
}

#endif