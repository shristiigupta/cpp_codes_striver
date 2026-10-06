#include <bits/stdc++.h>
using namespace std;

/*Iterative -- TC - O(NlogN) && SC - O(1)*/
int binarySearchIterative(vector<int> &arr, int target){
    int n = arr.size();
    int low = 0, high = n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if (arr[mid]==target) return mid;
        else if(arr[mid]<target) low=mid+1;
        else high = mid-1;
    }
    return -1;
}

/*Recursive -- TC - O(NlogN)  &&  SC - O(1)*/
int binarySearchRecursive(vector<int> &arr, int low, int high, int target){
    int n = arr.size();   
    if(low>high) return -1;
    int mid=(low+high)/2;
    if(arr[mid]==target) return mid;
    else{
        if(arr[mid]>target) binarySearchRecursive(arr, low, mid-1, target);
        else binarySearchRecursive(arr, mid+1, high, target);
    }
}

/*in case the array contains int_max and overflow happens, then either long long can be used or the formula for calculating mid can be - low + (high-low)/2 */

int main(){
    vector<int> arr = {3,4,5,8,23,65,67,96};
    //int ans = binarySearchIterative(arr, 8);
    int n= arr.size();
    int ans = binarySearchRecursive(arr, 0, n-1, 4);
    cout << ans << endl;
    return 0;
}
