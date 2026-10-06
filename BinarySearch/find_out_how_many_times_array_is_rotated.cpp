#include <bits/stdc++.h>
using namespace std;

/*TC - O(logN)  &&  SC - O(1)*/
int findKRotation(vector<int> arr){
    int n = arr.size();
    int low = 0, high = n-1;
    int ans = INT_MAX;
    int idx = -1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[low]<=arr[high]){
            if(arr[low]<ans){
                idx = low;
                ans = arr[low];
            }
            break;
        }
        if(arr[low] <= arr[mid]){
            if(arr[low]<ans){
                idx = low;
                ans = arr[low];
            }
            low = mid+1;
        }else{
            high = mid-1;
            if(arr[mid]<ans){
                idx = mid;
                ans = arr[mid];
            }
        }
    }
    return idx;
}

int main(){
    vector<int> arr = {7,8,9,1,2,3,4,5,6};
    int ans = findKRotation(arr);
    cout << ans << endl;
}