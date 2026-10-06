#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(N)  &&  SC - O(1)*/
int peakElement(vector<int> arr){
    int n = arr.size();
    for(int i=0; i<n; i++){
        if((i==0 || arr[i-1]<arr[i]) && (i==n || arr[i]>arr[i+1])){
            return i;
        }
    }
}


/*Optimal - TC - O(logN)  &&  SC - O(1)*/
int peakElementOptimal(vector<int>& arr){
    int n = arr.size();
    if(n==1) return arr[1];
    if(arr[0]>arr[1]) return arr[0];
    if(arr[n-1]>arr[n-2]) return arr[n-1];
    int low=1, high=n-2;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]) return arr[mid];
        else if(arr[mid]>arr[mid-1]){
            low=mid+1;
        }else{
            high=mid-1;
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,5,1};
    //int ans = peakElement(arr);
    int ans = peakElementOptimal(arr);
    cout << ans << endl;
    return 0;
}