#include <bits/stdc++.h>
using namespace std;


/*Exactly same as lower bound code*/
int searchInsertPosition(vector<int> &arr, int x){
    int n = arr.size();
    int low=0;
    int high=n-1;
    int ans = n;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]>=x){
            ans = mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {1, 3, 5, 6};
    int ans = searchInsertPosition(arr, 3);
    cout << ans << endl;
    return 0;
}