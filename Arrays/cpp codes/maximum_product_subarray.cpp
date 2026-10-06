#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(N^3)  &&  SC - O(1)*/
int maxProdSubarrayBF(vector<int> &arr){
    int n =arr.size();
    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int prod = 1;
            for(int k=i;k<=j;k++){
                prod=prod*arr[k];
                maxi=max(maxi, prod);
            }
        }
    }
    return maxi;
}

/*Better - TC - O(N^2)  &&  SC - O(1)*/
int maxProdSubarrayBetter(vector<int> &arr){
    int n =arr.size();
    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        int prod = 1;
        for(int j=i;j<n;j++){   
            prod=prod*arr[j];
            maxi=max(maxi, prod);
        }
    }
    return maxi;
}

/*Optimal - TC - O(N)  &&  SC - O(1)*/
int maxProdSubarrayOptimal(vector<int> &arr){
    int maxi = INT_MIN;
    int n = arr.size();
    int pre = 1, suff = 1;
    for(int i=0;i<n;i++){
        if (pre == 0) pre=1;
        if (suff == 0) suff=1;
        pre=pre*arr[i];
        suff=suff*arr[n-i-1];
        maxi = max(maxi, max(suff, pre));
    }
    return maxi;
}

int main(){
    vector<int> arr = {2,3,-1,4};
    //int ans = maxProdSubarrayOptimal(arr);
    int ans = maxProdSubarrayBF(arr);
    //int ans = maxProdSubarrayBetter(arr);
    cout<<ans<<endl;
    return 0;
}