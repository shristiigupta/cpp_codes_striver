#include <bits/stdc++.h>
using namespace std;

int searchElement(vector<int> arr, int target){
    int n = arr.size();
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==target) return mid;
        else if(arr[mid]>=arr[low]){
            if(target>=arr[low]  && target<=arr[mid]){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        else{
            if(target>=arr[mid] && target<=arr[high]){
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {4,6,7,8,0,1,2};
    int ans=searchElement(arr,0);
    cout << ans << endl;
    return 0;
}