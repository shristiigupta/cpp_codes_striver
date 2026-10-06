#include <bits/stdc++.h>
using namespace std;

int upperBound(vector<int> &arr, int x){
    int n = arr.size();
    int low=0;
    int high=n-1;
    int ans=n;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]>x){
            ans=mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return ans;
}

/*Existing one line function
ub = upper_bound(arr.begin(), arr.end(), x)-arr.begin();
*/

int main(){
    vector<int> arr = {2,3,6,7,8,8,11,11,11,12};
    int ans = upperBound(arr, 18);
    cout<<ans<<endl;
    return 0;
}