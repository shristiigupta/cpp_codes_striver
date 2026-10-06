#include <bits/stdc++.h>
using namespace std;

/* BruteForce -- TC - O(N^2)  &  SC - O(N) */
vector<int> leaderBF(vector<int>& a){
    int n = a.size();
    vector<int> ans;
    bool leader;
    for(int i=0;i<n;i++){
        leader = true;
        for(int j=i+1;j<n;j++){
            if(a[j]>a[i]){
                leader=false;
                break;
            }
        }
        if (leader==true){
            ans.push_back(a[i]);
        } 
    }
    return ans;
}


/*Optimal -- TC - O(N)  &  SC - O(N)*/
vector<int> leaderOptimal(vector<int>& a){
    int n = a.size();
    vector<int> ans;
    int maxi = INT_MIN;
    for(int i=n-1;i>0;i--){
        if(a[i]>maxi){
            ans.push_back(a[i]);
        }
        maxi = max(maxi, a[i]);
    }
    reverse(ans.begin(), ans.end());  // original order as in the given array
    return ans;
}

int main(){
    vector<int> a = {2,21,4,5,9,3,5,7};
    //vector<int> ans = leaderBF(a);
    vector<int> ans = leaderOptimal(a);
    cout << "Leaders in the array are: ";
    for(int x: ans){
        cout << x << " ";
    }
    return 0;
}