#include<iostream>
#include<vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int total , group_count , banned_count;
    cin >> total >> group_count >> banned_count;
    vector<int> a(total , 0);
    vector<int> groups(group_count , 0);
    for(int i = 0 ; i < total ; ++i)
    {
        int x;
        cin >> x;
        groups[x-1] ++;
    }
    int oj_id = 0;
    cin >> oj_id;
    int left_count = total;
    for(int i = 0 ; i < banned_count ; ++i){
        int x;
        cin >> x;
        left_count -= groups[x-1];
    }
    cout << left_count << endl;
    return 0;
}