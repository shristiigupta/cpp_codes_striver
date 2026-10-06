#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(N^2)  &&  SC - O(1)*/
int largestSubarrayBF(vector<int>& arr){
    int maxi = INT_MIN;
    int n = arr.size();
    int len;
    for(int i=0;i<n;i++){
        int sum = 0;
        for(int j=i;j<n;j++){
            sum+=arr[j];
            if(sum==0){
                len = j-i+1;
                maxi=max(len, maxi);
            }
        }
    }
    return maxi;
}

/*Optimal - TC - O(n) &&  SC - O(n) */
int largestSubarrayOptimal(vector<int>& arr){
    int n = arr.size();
    int sum=0;
    int maxi = 0;
    unordered_map<int, int> mpp;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        if(sum==0){
            maxi = i+1;
        }
        else{
            if(mpp.find(sum) != mpp.end()){
                maxi = max(maxi, i-mpp[sum]);
            }else{
                mpp[sum] = i;
            }
        }
    }
    return maxi;
}


int main(){
    vector<int> arr = {1,-1,3,2,-2,-8,1,7,10,-8,-2};
    int ans = largestSubarrayBF(arr);
    //int ans = largestSubarrayOptimal(arr);
    cout << ans << endl;
    return 0;
}