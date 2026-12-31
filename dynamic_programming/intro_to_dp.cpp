#include <bits/stdc++.h>
using namespace std;

/*Fibonacci*/
/*Recusion - memoization*/
int f(int n, vector<int>& dp){
    if(n<=1) return n; 
    if(dp[n]!=-1) return dp[n];          /*3. Checking if ans is previously stored*/
    return dp[n]=f(n-1,dp)+f(n-2,dp);    /*2. storing ans in dp array*/
}


/*Tabluation*/
void tabulationDP(int n){
    vector<int> dp(n+1, -1);
    dp[0]=0;
    dp[1]=1;
    for(int i=2;i<=n;i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
    cout << dp[n];
}


/*Space Optimiaztion*/
int optimalFibonacci(int n){
    int prev2=0;
    int prev=1;
    for(int i=2;i<=n;i++){
        int curi = prev2+prev;
        prev2=prev;
        prev=curi;
    }
    return prev;
}

int main(){
    int n=6; 
    vector<int> dp(n+1,-1);              /*1. declaration of dp array*/
    cout << "Memoization : " << f(n,dp) << endl;
    cout << "Tabulation : ";
    tabulationDP(6); 
    cout << endl;    
    int ans = optimalFibonacci(6);
    cout << "Optimized : " << ans << endl;
    return 0;
} 