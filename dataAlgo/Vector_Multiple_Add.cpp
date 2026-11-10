#include <iostream>
#include <vector>
using namespace std;
void multiple_add(vector<int> &v, int value, int position, int count) {
 //write your code here
    // v.insert(v.begin() + position, count, value);
    int old_size = v.size();
    
    // 1. ขยายขนาด vector เพิ่มขึ้น count ช่อง
    v.resize(old_size + count);

    // 2. ขยับสมาชิกเดิมที่อยู่ตั้งแต่ position ไปทางขวา count ตำแหน่ง
    // (ต้องวนลูปย้อนหลังจากขวามาซ้าย เพื่อไม่ให้ข้อมูลถูกเขียนทับ)
    for (int i = old_size - 1; i >= position; i--) {
        v[i + count] = v[i];
    }

    // 3. แทรกค่า value ลงในช่องว่างที่เตรียมไว้
    for (int i = position; i < position + count; i++) {
        v[i] = value;
    }
}
int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,value,position,count;
    cin >> n >> value >> position >> count;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];
    multiple_add(v,value,position,count);
    cout << "After call multiple_add" << endl << "Size = " << v.size() << endl;
    for (auto &x : v) cout << x << " ";
    cout << endl;
}