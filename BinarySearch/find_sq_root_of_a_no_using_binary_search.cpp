#include <bits/stdc++.h>
using namespace std;


/* TC - O(logN)  &&  SC - O(1)*/
int sqRootUsingBS(int n){
    int low = 0, high = n;
    int ans = 0;
    while(low<=high){
        int mid = (low+high)/2;
        if(mid*mid <= n){
            ans = mid;
            low=mid+1;
        }else{
            high=mid-1;
        }
    }
    return ans;
}

int main(){
    int ans = sqRootUsingBS(37);
    cout << ans << endl;
    return 0;
}