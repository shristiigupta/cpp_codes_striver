
#include <bits/stdc++.h>
using namespace std;

void findSubsets(int ind, vector<int> &nums, vector<int> &ds, vector<vector<int>> &ans){

    ans.push_back(ds);

    for(int i = ind; i < nums.size(); i++){

        if(i != ind && nums[i] == nums[i-1]) continue;

        ds.push_back(nums[i]);

        findSubsets(i+1, nums, ds, ans);

        ds.pop_back();
    }
}

int main(){
    vector<vector<int>> ans;
    vector<int> nums = {1,1,2,2,2,3,3};
    vector<int> ds;

    sort(nums.begin(), nums.end());

    findSubsets(0, nums, ds, ans);

    for(auto it : ans){
        cout << "[ ";
        for(auto x : it){
            cout << x << " ";
        }
        cout << "]" << endl;
    }

    return 0;
}
