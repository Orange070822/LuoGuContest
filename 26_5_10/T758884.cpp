#include<iostream>
using namespace std;

int main(){
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while(T--){
        unsigned long long x;
        cin >> x;
        cout << (x & (-x)) << endl;
    }
    return 0;
}