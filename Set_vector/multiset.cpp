#include <iostream>
#include <vector>
#include <set>
using namespace std;
// multiset: tập hợp các phần tử có thể trùng lặp, không có thứ tự
// insert: chèn phần tử vào multiset O(log n)

int main(){
    multiset<int> ms; // khởi tạo multiset rỗng
    ms.insert(5); // chèn phần tử 5 vào multiset
    ms.insert(3); // chèn phần tử 3 vào multiset
    ms.insert(5); // chèn phần tử 5 vào multiset (thêm vì multiset cho phép trùng lặp) {3,5,5}
    ms.insert(2); // chèn phần tử 2 vào multiset {2,3,5,5}
    cout << ms.size() << endl; // in ra kích thước của multiset (4)
    int n; cin >> n;
    for(int i = 0; i < n; i++){
        int x; cin >> x;
        ms.insert(x);
    }
    ms.erase(1); // xóa tất cả phần tử 1 khỏi multiset
    for(int x : ms) cout << x << " "; // in ra các phần tử trong multiset
    cout << endl;
    auto it = ms.find(5); // tìm phần tử 5 trong multiset
    cout << *it << endl; // in ra phần tử được tìm thấy (5)
    cout << distance(ms.begin(), it) << endl; // in ra vị trí của phần tử 5 trong multiset
    cout << ms.count(5) << endl; // đếm số phần tử 5 trong multiset
    auto it1 = ms.find(2); // tìm phần tử 2 trong multiset
    ms.erase(it1); // xóa một phần tử 2 khỏi multiset
    return 0;
}