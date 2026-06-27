#include <iostream>
#include <algorithm>

using namespace std;
using ll = long long;

// sort() (O(n log n)) = intro sort : quick sort + heap sort + insertion sort
// greater<T>() : sắp xếp giảm dần
// sort vector
// sort(v.begin(), v.end());


int main(){
    int n; cin >> n;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    sort(a, a+n);
    for(int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    sort(a, a+n, greater<int>());
    for(int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
