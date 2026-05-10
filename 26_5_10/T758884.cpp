#include<iostream>
using namespace std;

int main(){
    long long a = 0 , b = 0;
    int T;
    cin >> T;
    for(int i = 0 ; i < T ; ++i){
        cin >> a;
        if(a & 1){
            cout << "1" <<endl;
            continue;
        } else {
            for(long long j = 1 ; j <= a ; ++j)
            {
                if(gcd(a,j) == (a & j)){
                    cout << j << endl;
                    break;
                }
            }
        }
    }
}