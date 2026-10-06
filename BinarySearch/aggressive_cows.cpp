#include <bits/stdc++.h>
using namespace std;

int canWePlace(vector<int> arr, int dist){
    int n = arr.size();
    int last = arr[0];
    int cows = 1;
    for(int i=1;i<n;i++){
        if(arr[i]-last>=dist){
            cows++;
            last=arr[i];
        }
    }
    return cows;
}


/* BruteForce - TC - O(NlogN + N*max(arr))  &&  SC - O(1)*/
int aggressiveCowsBF(vector<int> arr, int cows){
    int n = arr.size();
    sort(arr.begin(),arr.end());
    int maxi = *max_element(arr.begin(),arr.end());
    for(int i=1;i<maxi;i++){
        if(canWePlace(arr, i)>=cows){
            continue;
        }else{
            return (i-1);
        }
    }
    return -1;
}

/*Optimal - TC - O(NlogN + Nlog(max-min))  &&  SC - O(1)*/
int aggressiveCowsOptimal(vector<int> arr, int cows){
    int n = arr.size();
    int low=0;
    sort(arr.begin(),arr.end());
    int high=arr[n-1]-arr[0];
    while(low<=high){
        int mid=(low+high)/2;
        if(canWePlace(arr,mid)>=cows){
            low=mid+1;
        }else{
            high=mid-1;
        }
    }
    return high;
}


int main(){
    vector<int> arr = {0,3,4,7,9,10};
    int cows = 4;
    //int ans = aggressiveCowsBF(arr, cows);
    int ans = aggressiveCowsOptimal(arr, cows);
    cout << ans << endl;
    return 0;
}