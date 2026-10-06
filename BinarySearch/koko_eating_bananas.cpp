#include <bits/stdc++.h>
using namespace std;


int hoursCalc(vector<int> arr, int k){
    int hours=0;
    for(int i=0;i<arr.size();i++){
        hours+=ceil((double)arr[i]/k);
    }
    return hours;
}

/*BruteForce - TC - O(N*sizeOFArray)  &&  SC - O(1)*/
int kokoEatingBananaBF(vector<int> arr, int h){
    int lim = *max_element(arr.begin(), arr.end());
    int n = arr.size();
    for(int i=1;i<=lim;i++){
        int tot_hours = hoursCalc(arr, i);
        if(tot_hours <= h){
            return i;
        }
    }
    return -1;
}

int findMax(vector<int> arr){
    int maxi = INT_MIN;
    int n = arr.size();
    int hours;
    for(int i=0;i<n;i++){
        maxi = max(maxi, arr[i]);
    }
    return maxi;
}

/*Optimal - */
int kokoEatingBananaOptimal(vector<int> arr, int h){
    int low = 1, high = findMax(arr);
    while(low<=high){
        int mid = (low+high)/2;
        int hours = hoursCalc(arr, mid);
        if(hours<=h){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return low;
}

int main(){
    vector<int> arr = {7, 15, 6, 3};
    int h = 8;
    //int ans = kokoEatingBananaBF(arr, h);
    int ans = kokoEatingBananaOptimal(arr,h);
    cout << ans;
    return 0;
}