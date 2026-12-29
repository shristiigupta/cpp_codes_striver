#include <bits/stdc++.h>
using namespace std;

int fRecursion(int idx){
    if(idx==0) return 1;
    if(idx==1) return 1;
    int left = fRecursion(idx-1);
    int right = fRecursion(idx-2);
    return left+right;
}

int fMemoization(int idx, vector<int>& dp){
    if(idx==0) return 1;
    if(idx==1) return 1;
    if(dp[idx]!=-1) return dp[idx];
    return dp[idx] = fMemoization(idx-1,dp) + fMemoization(idx-2,dp);
}

/* Space optimized */
int main(){
    int n = 4;
    int prev2=1;
    int prev1=1;
    for(int i=2;i<=n;i++){
        int curr =prev1+prev2;
        prev2=prev1;
        prev1=curr;
    }
    cout << prev1 << endl;
    return 0;
}


/* Tabulation
int main(){
    int n = 4;
    vector<int> dp(n+1, 0);
    dp[0]=1;
    dp[1]=1;
    for(int i=2;i<=n;i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
    cout << dp[n];
    return 0;
}
*/


/* recursion and memoization
int main(){
    int n = 4;
    int ans = fRecursion(n);
    vector<int> dp(n+1,-1);
    int ans2 = fMemoization(n,dp);
    cout << "Recursion: " << ans << endl;
    cout << "Memoization: " << ans2;
    return 0;
}*/