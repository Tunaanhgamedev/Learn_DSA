#include <iostream>
#include <set>
using namespace std;

int main(){
    int n; cin >>n;
    set<int> s;
    for(int i = 0; i < n; i++){
        int x; cin >>x;
        s.insert(x);
    }
    cout <<s.size() <<endl;

    if(s.find(5) != s.end()){
        cout <<"Found 5" <<endl;
    } else {
        cout <<"Not Found 5" <<endl;
    }
    return 0;
}