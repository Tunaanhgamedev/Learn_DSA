#include <iostream>
#include <utility>
#include <vector>
using namespace std;

// pair: cặp giá trị
// first: truy cập phần tử đầu tiên của pair
// second: truy cập phần tử thứ hai của pair
// make_pair: tạo một pair từ hai giá trị
int main() {
    pair<int, int> p; // khởi tạo pair p với giá trị mặc định (0, 0)
    pair<int, long long> p2(1, 2); // khởi tạo pair p2 với giá trị (1, 2)
    pair<int, int> p3 = make_pair(3, 4); // khởi tạo pair p3 với giá trị (3, 4)
    pair<int, int> p1 = {5, 6}; // khởi tạo pair p1 với giá trị (5, 6)
    cout << p.first << " " << p.second << endl; // in ra phần tử đầu tiên và thứ hai của pair p
    int n; cin >> n;
    pair<int, int> a[n]; // mảng các pair có n phần tử
    for(int i = 0; i < n; i++){
        cin >> a[i].first >> a[i].second; // nhập n cặp giá trị cho mảng a
    }
    for(int i = 0; i < n; i++){
        cout << a[i].first << " " << a[i].second << endl; // in ra tất cả các cặp giá trị trong mảng a
    }
    pair<int, pair<int, int>> pp; // pair chứa một pair
    pp = {1, {2, 3}}; // khởi tạo pp với giá trị (1, (2, 3))
    cout << pp.first << " " << pp.second.first << " " << pp.second.second << endl;
    
    return 0;
}