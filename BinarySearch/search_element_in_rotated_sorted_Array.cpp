#include <bits/stdc++.h>
using namespace std;


/* BruteForce -- TC - O(N)  &&  SC - O(1)*/
/* Implement linear search for the bruteforce approach */

/* optimal -- TC - O(logN)  &&  SC - O(1)*/
int search(vector<int>& arr, int x){
    int n = arr.size();
    int low = 0;
    int high = n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]==x) return mid;
        //left half is sorted
        if(arr[low]<=arr[mid]){
            //check whether the target is on the left side or not?
            if(x<arr[mid] && x>arr[low]){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        //right half is sorted
        else{
            if(x>arr[mid] && x<arr[high]){
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {4,5,6,7,0,1,2};
    int ans = search(arr, 1);
    cout << ans << endl;
}