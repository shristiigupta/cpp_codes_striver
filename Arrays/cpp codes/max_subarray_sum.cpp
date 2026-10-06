#include <bits/stdc++.h>
using namespace std;

/* Brute Force - TC - O(N^3)  &&  SC - O(1) */
int maxSubarraySum(vector<int>& a){
    int n =a.size();
    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            int sum=0;
            for(int k=i;k<j;k++){
                sum+=a[k];
            }
            maxi = max(maxi, sum);
        }
    }
    return maxi;
}

/* Better - TC - O(N^2)  &&  SC - O(1) */
int maxSubarraySumBetter(vector<int>& a){
    int n = a.size();
    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        int sum =0;
        for(int j=i;j<n;j++){
            sum+=a[j];
            maxi = max(maxi,sum);
        }
    }
    return maxi;
}

/* Kadane's Algorithm */
/* Optimal - TC - O(N)  &  SC - O(1) */
int maxSubarraySumOptimal(vector<int>& a){
    int sum=0;
    int n = a.size();
    int start=-1;
    int end=-1;
    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        if(sum==0) start=i;
        sum+=a[i];
        if(sum>maxi){
            maxi=sum;
            end=i;
        }
        if(sum<0){
            sum=0;
        }
    }
    return maxi;
}


int main(){
    vector<int> a = {-2,-3,4,-1,-2,1,5,-3};
    int ans = maxSubarraySum(a);
    //int ans = maxSubarraySumBetter(a);
    //int ans = maxSubarraySumOptimal(a);
    cout << "Max Subarray Sum is: " << ans;
    return 0;
}
