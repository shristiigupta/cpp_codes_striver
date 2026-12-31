#include <bits/stdc++.h>
using namespace std;

int f(int idx, vector<int> a, vector<int>& dp){
    if(idx==0) return 0;
    if(dp[idx != -1]) return dp[idx];
    int left = f(idx-1, a, dp) + abs(a[idx]-a[idx-1]);
    int right = INT_MAX;
    if(idx>1){
        right = f(idx-2, a, dp) + abs(a[idx]-a[idx-2]);
    }
    return dp[idx]=min(left, right);
}

int main(){
    vector<int> a = {10,20,30,40};
    int n = a.size();
    vector<int> dp(n+1,-1);
    int ans = f(n-1, a, dp);
    return 0;
}