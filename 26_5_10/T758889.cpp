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

bool isMatrixSymmetry(int dim , vector<vector<int>> source){
    for(int i = 0 ; i < dim ; ++i){
        for(int j = i ; j < dim ; ++j){
            if(source[i][j] != source[j][i]){
                return false;
            }
        }
    }
    return true;
}

bool isDiagnoalEven(int dim , vector<vector<int>> source){
    for(int i = 0 ; i < dim ; ++i)
    {
        if(source[i][i] & 1 == 1){
            return false;
        }
    }
    return true;
}

int main(){
    int T;
    cin >> T;
    while (T--)
    {
        int dim = 0;
        cin >> dim;
        vector<vector<int>> matrix(dim , vector<int>(dim , 0));
        matrix = inputMatrix(dim);
        // 剪枝条件
        if (!isMatrixSymmetry(dim , matrix) || !isDiagnoalEven(dim , matrix)){
            cout << "No" << endl;
            continue;
        }
    }
    
}