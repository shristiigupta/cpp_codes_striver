#include <bits/stdc++.h>
using namespace std;

int continuousOnes(vector<int>& a){
    int n = a.size();
    int cnt = 0;
    int maxi = 0;
    for(int i=0;i<n;i++){
        if(a[i] == 1){
            cnt += 1;
            maxi = max(maxi,cnt);
        }else{
            cnt = 0;
        }
    }
    return maxi;
}

int main(){
    vector<int> a = {1,2,1,1,1,1,4,5,6,1,1};
    int ans = continuousOnes(a);
    cout << "Maximum no. of continuous One's is: " << ans;
}