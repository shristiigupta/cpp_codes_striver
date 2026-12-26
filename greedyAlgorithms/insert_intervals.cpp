#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> insertIntervals(vector<vector<int>> arr, vector<int> newInterval){
    vector<vector<int>> res;
    int i=0;
    int n = arr.size();
    while(i<n && arr[i][1]<newInterval[0]){
        res.push_back(arr[i]);
        i++;
    }
    while(i<n && arr[i][0]<=newInterval[1]){
        newInterval[0] = min(newInterval[0], arr[i][0]);
        newInterval[1] = max(newInterval[1], arr[i][1]);
        i++;
    }
    res.push_back(newInterval);
    while(i<n){
        res.push_back(arr[i]);
        i++;
    }
    return res;
}

int main(){
    vector<vector<int>> arr= {{1,2}, {3,4}, {5,7}, {8,10}, {12,16}};
    vector<int> newInterval = {6,8};
    vector<vector<int>> res = insertIntervals(arr, newInterval);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<2;j++){
            cout << res[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}