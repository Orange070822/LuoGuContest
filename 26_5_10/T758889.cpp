#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> inputMatrix(int dim){
    vector<vector<int>> a(dim , vector<int>(dim , 0));
    for(int i = 0 ; i < dim ; ++i){
        for(int j = 0 ; j < dim ; ++j){
            cin >> a[i][j];
        }
    }
    return a;
}

void outputMatrix(int dim , vector<vector<int>> source){
    for(int i = 0 ; i < dim ; ++i){
        for(int j = 0 ; j < dim ; ++j){
            cout << source[i][j] << " ";
        }
        cout << "\n";
    }
}

int main(){
    int T;
    cin >> T;
    while (T--)
    {
        
    }
    
}