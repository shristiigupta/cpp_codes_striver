#include <bits/stdc++.h>
using namespace std;

int capCal(vector<int> arr, int cap){
    int days = 1, load = 0;
    int n = arr.size();
    for(int i=0;i<n;i++){
        if(load+arr[i]>cap){
            load=arr[i];
            days+=1;
        }else{
            load+=arr[i];
        }
    }
    return days;
}


/*BruteForce - O((sum-max+1)*N)  &&  SC - O(1)*/
int MinCapacityBF(vector<int> arr, int days){
    int n = arr.size();
    int maxi = *max_element(arr.begin(), arr.end());
    int sum = 0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    for(int i=maxi;i<sum;i++){
        int d = capCal(arr, i);
        if(d<=days){
            return i;
        }
    }
    return 1;
}


/*Optimal - O(log(sum-max+1)*N)  &&  SC - O(1)*/
int MinCapacityOptimal(vector<int> arr, int days){
    int low = *max_element(arr.begin(), arr.end());
    int n = arr.size();
    int high = 0;
    for(int i=0;i<n;i++){
        high+=arr[i];
    }
    while(low<=high){
        int mid = (low+high)/2;
        int d = capCal(arr, mid);
        if(d<=days){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return low;
}


int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,9,10};
    int days=5;
    //int ans = MinCapacityBF(arr, days);
    int ans = MinCapacityOptimal(arr, days);
    cout << ans << endl;
    return 0;
}