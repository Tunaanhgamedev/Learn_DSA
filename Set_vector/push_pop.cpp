#include <iostream>
#include <vector>
using namespace std;
using ll = long long;
int main(){
    int n; cin >> n;
    vector<int> v; // khởi tạo vector rỗng
    for (int i = 0; i < n; i++)
    {
        int tt; cin >> tt;
        if(tt = 1){
            int x; cin >> x;
            v.push_back(x); // thêm phần tử x vào cuối vector
        }
        else if(tt == 2){
            if(!v.empty()){ // kiểm tra vector có rỗng hay không
                v.pop_back(); // xóa phần tử cuối cùng của vector
            }
        }
    }
    if(v.empty()){
        cout << "empty" << endl;
    }
    else{
        for(int x : v){
            cout << x << " "; // in ra tất cả các phần tử của vector
        }
        cout << endl;
    }
    
}