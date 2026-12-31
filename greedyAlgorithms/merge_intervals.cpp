#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> mergeInt(vector<vector<int>> intervals){
    vector<vector<int>> res;
    if(intervals.size()==0){
        return  res;
    }
    sort(intervals.begin(), intervals.end());
    vector<int> tempInt = intervals[0];
    for(auto it: intervals){
        if(it[0]<=tempInt[1]){  
            tempInt[1]=max(it[1], tempInt[1]);
        }else{
            res.push_back(tempInt);
            tempInt = it;
        }
    }
    res.push_back(tempInt);
    return res;
}

int main(){

    vector<vector<int>> intervals = {
        {1,3}, {2,6}, {8,10}, {9,11}, {15,18}
    };

    vector<vector<int>> ans = mergeInt(intervals);

    for(auto it : ans){
        cout << "[" << it[0] << "," << it[1] << "]" << endl;
    }

    return 0;
}