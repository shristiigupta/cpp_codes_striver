#include <bits/stdc++.h>
using namespace std;

int assignCookies(vector<int> greed, vector<int> cookiesSize){
    int n = greed.size();
    int m = cookiesSize.size();
    int l=0;
    int r=0;
    sort(greed.begin(), greed.end());
    sort(cookiesSize.begin(), cookiesSize.end());
    while(l<m && r<n){
        if(greed[r] <= cookiesSize[l]){
            r=r+1;
        }
        l=l+1;
    }
    return r;
}

int main(){
    vector<int> greed = {1,5,3,3,4};
    vector<int> cookiesSize = {4,2,1,2,1,3};
    int ans = assignCookies(greed, cookiesSize);
    cout << ans;
    return 0;
}