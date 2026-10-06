#include <bits/stdc++.h>
using namespace std;

/*Array with duplicates - only check if the target exists or not(return true/false)*/
/*TC - O(N/2)  &&  SC - O(1)*/
bool searchInRotatedArrayII(vector<int> arr, int x){
    int n = arr.size();
    int low = 0, high = n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]==x) return true;
        if(arr[low]==arr[mid] && arr[mid]==arr[high]){
            low+=1;
            high-=1;
            continue;
        }
        if(arr[low]<=arr[mid]){
            if(arr[low]<=x && arr[mid]>=x){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }else{
            if(arr[mid]<=x && arr[high]>=x){
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
    }
    return false;
}

int main(){
    vector<int> arr = {3,3,2,3,3,3,3};
    bool ans = searchInRotatedArrayII(arr, 3);
    cout << ans << endl;
}