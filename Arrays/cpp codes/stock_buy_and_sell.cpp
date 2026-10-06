#include <bits/stdc++.h>
using namespace std;

int buyAndSellStocks(vector<int>& a){
    int n = a.size();
    int maxProfit = 0;
    int mini=a[0];
    for(int i=1;i<n;i++){
        int cost = a[i]-mini;
        maxProfit = max(maxProfit, cost);
        mini = min(mini, a[i]);
    }
    
    return maxProfit;
}

int main(){
    vector<int> a = {7,1,5,3,6,4};
    int ans = buyAndSellStocks(a);
    cout << "The Max Profit is: " << ans << endl;
}