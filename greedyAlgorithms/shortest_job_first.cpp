#include <bits/stdc++.h>
using namespace std;


/*TC - O(N logN) + O(N)  &&  SC - O(1)*/
int sjf(vector<int> arr){
    int n = arr.size();
    sort(arr.begin(),arr.end());
    int t=0, wtTime=0;
    for(int i=0;i<n;i++){
        wtTime += t;
        t += arr[i];
    }
    return (wtTime/n);
}

int main(){
    vector<int> arr = {4,3,7,1,2};
    int ans = sjf(arr);
    cout << ans;
    return 0;
}