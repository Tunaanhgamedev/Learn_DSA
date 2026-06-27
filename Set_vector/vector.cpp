#include <iostream>
#include <vector>

using ll = long long;
using namespace std;
//foreach : range-based for loop (c++11)
//push_back
//size: kích thước của vector
//begin, end
//iterator
//clear: xóa tất cả các phần tử của vector
//pop_back: xóa phần tử cuối cùng của vector
//sort(v.begin(), v.end()): sắp xếp vector tăng dần
//empty: kiểm tra vector có rỗng hay không
//resize: thay đổi kích thước của vector
//erase: xóa phần tử tại vị trí it
//insert: chèn phần tử vào vị trí it
//assign: gán giá trị cho vector
//swap: đổi chỗ hai vector
//vector<int> v(n, x); // vector có n phần tử, mặc định là x
//distance: tính khoảng cách giữa hai iterator

int main(){
    // vector<int> v; // vector rỗng
    vector<int> v(3, 5); // vector có 3 phần tử, mặc định là 5
    v.push_back(1); // v = {5, 5, 5, 1}
    v.push_back(2); // v = {5, 5, 5, 1, 2}
    v.push_back(0); // v = {5, 5, 5, 1, 2, 0}
    // cout << v.size() << endl; // in ra kích thước của vector v
    // cout << v[2] << endl; // in ra phần tử thứ 2 của vector v
    // for(int i = 0; i < v.size(); i++){
    //     cout << v[i] << " "; // in ra tất cả các phần tử của vector v
    // }
    // cout << endl;
    // for(int &x : v){
    //     cout << x << " "; // in ra tất cả các phần tử của vector v
    // }
    // vector<int>:: iterator it = v.begin(); // con trỏ iterator trỏ đến phần tử đầu tiên của vector v
    // cout << *it << endl; // in ra phần tử đầu tiên của vector v
    // it += 3; // con trỏ iterator trỏ đến phần tử thứ 4 của vector v
    // cout << *it << endl; // in ra phần tử thứ 2 của vector v
    vector<int>::iterator it; // duyệt các phần tử của vector v bằng iterator
    for(it = v.begin(); it != v.end(); it++){
        cout << *it << " "; // in ra tất cả các phần tử của vector v
    }
    cout << endl;
    int n; cin >> n;
    vector<int> a(n); // vector có n phần tử, mặc định là 0
    for(int i = 0; i < n; i++){
        cin >> a[i]; // nhập n phần tử cho vector a
    }
    for(int x : a){
        cout << x << " "; // in ra tất cả các phần tử của vector a
    }
    v.insert(v.begin() + 1, 10); // chèn 10 vào vị trí thứ 1 của vector v
    cout << endl << "After insert: " << endl;
    for(int x : v){
        cout << x << " "; // in ra tất cả các phần tử của vector v
    }
    v.erase(v.begin() + 2); // xóa phần tử tại vị trí thứ 2 của vector v
    cout << endl << "After erase: " << endl;
    for(int x : v){
        cout << x << " "; // in ra tất cả các phần tử của vector v
    }
    cout << endl;
    auto it1 = v.begin(); // con trỏ iterator trỏ đến phần tử đầu tiên của vector v
    return 0;
}