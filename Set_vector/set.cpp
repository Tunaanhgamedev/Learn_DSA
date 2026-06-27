#include <iostream>
#include <vector>
#include <set>
using namespace std;

// set: tập hợp các phần tử duy nhất, không có thứ tự
// insert: chèn phần tử vào set O(log n)
// Duyệt phần tử không thể cộng trừ, chỉ hỗ trợ ++, -- vì nó giống cây
// Set vẫn có iterator
// find: tìm phần tử trong set O(log n) trả về iterator
// erase: xóa phần tử trong set O(log n)
//count: đếm số phần tử trong set O(log n) trả về 0 hoặc 1
// set không áp dụng cho sort vì nó tự sắp xếp
//unordered_set: tập hợp các phần tử duy nhất, không có thứ tự, sử dụng bảng băm (hash table) giống set nhưng nó không sắp xếp các phần tử

int main(){
    set<int> s; // khởi tạo set rỗng
    s.insert(5); // chèn phần tử 5 vào set
    s.insert(3); // chèn phần tử 3 vào set
    s.insert(5); // chèn phần tử 5 vào set (không thêm vì 5 đã tồn tại) {3,5}
    cout << s.size() << endl; // in ra kích thước của set (2)
    for(int x : s) cout << x << " "; // in ra các phần tử trong set (3 5)
    cout << endl;
    for(auto it = s.begin(); it != s.end(); it++) cout << *it << " "; // in ra các phần tử trong set (3 5)
    cout << endl;
    if(s.find(3) != s.end()) cout << "Found 3" << endl; // tìm phần tử 3 trong set (Found 3)
    else cout << "Not Found 3" << endl;
    s.erase(3); // xóa phần tử 3 khỏi set {5}
    for(int x : s) cout << x << " "; // in ra các phần tử trong set (5)
    s.insert(6);
    s.insert(7);
    auto it = s.find(6); // tìm phần tử 6 trong set
    s.erase(it); // xóa phần tử 6 khỏi set {5,7}
    for(int x : s) cout << x << " "; // in ra các phần tử
}