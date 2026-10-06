#include <bits/stdc++.h>
using namespace std;


/*BruteForce - TC - O(N*max)  &&  SC - O(1)*/
int smallestDivisorBF(vector<int> arr, int threshold){
    int n = arr.size();
    int maxi = *max_element(arr.begin(), arr.end());
    for(int i=1;i<=maxi;i++){
        int sum = 0;
        for(int j=0;j<n;j++){
            sum+=ceil((double)arr[j]/i);
        }
        if(sum<=threshold) return i;
    }
    return -1;
}

int sumByD(vector<int> arr, int k){
    int n = arr.size();
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=ceil((double)arr[i]/k);
    }
    return sum;
}

/* Optimal - TC - O(log(max)*N)  &&  SC - O(1)*/
int smallestDivisorOptimal(vector<int> arr, int threshold){
    int low = 1;
    int high = *max_element(arr.begin(), arr.end());
    while(low<=high){
        int mid = (low+high)/2;
        if(sumByD(arr, mid)<=threshold){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return low;
}

int main(){
    vector<int> arr = {1,2,5,9};
    //int ans = smallestDivisorBF(arr, 6);
    int ans = smallestDivisorOptimal(arr, 6);
    cout << "Smaller divisor - " << ans << endl;
    return 0;
}