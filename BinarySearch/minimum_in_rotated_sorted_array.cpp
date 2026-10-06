#include <bits/stdc++.h>
using namespace std;

/*TC - O(logN)  &&  SC - O(1)*/
int minimumInRotatedArray(vector<int> arr){
    int n = arr.size();
    int low=0, high=n-1;
    int ans = INT_MAX;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[low]<arr[mid]){
            ans = min(ans, arr[low]);
            low=mid+1;
        }else{
            ans=min(ans, arr[mid]);
            high=mid-1;
        }
    }
    return ans;
}

/*Note - If duplicates are also there then the TC - O(logN)  &&  SC - O(1)*/

int main(){
    vector<int> arr = {7,8,1,2,3,4,5,6};
    int ans = minimumInRotatedArray(arr);
    cout << ans;
}