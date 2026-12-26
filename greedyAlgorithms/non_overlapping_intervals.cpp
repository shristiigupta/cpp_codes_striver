#include <bits/stdc++.h>
using namespace std;

bool comp(vector<int> a, vector<int> b){
    return a[1]<b[1];
}

int nonOverlapping(vector<vector<int>> arr){
    int n = arr.size();
    sort(arr.begin(), arr.end(), comp);
    int cnt=1;
    int freeInt = arr[0][1];
    for(int i=1;i<n;i++){
        if(arr[i][0]>=freeInt){
            cnt++;
            freeInt = arr[i][1];
        }
    }
    return n-cnt;
}

int main(){
    vector<vector<int>> arr = { {1,2}, {2,3}, {3,4}, {1,3}};
    int ans = nonOverlapping(arr);
    cout << ans;
    return 0;
}