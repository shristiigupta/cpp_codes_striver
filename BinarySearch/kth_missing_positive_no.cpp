#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(N)  &&  SC - O(1)*/
int missingNoBF(vector<int> arr, int k){
    int n = arr.size();
    for(int i=0;i<n;i++){
        if(arr[i]<=k){
            k++;
        }else{
            break;
        }
    }
    return k;
}


/*Optimal - TC - O(logN)  &&  SC - O(1)*/
int missingNoOptimal(vector<int> arr, int k){
    int low=0;
    int n = arr.size();
    int high = n-1;
    while(low<=high){
        int mid = (low+high)/2;
        int missing = arr[mid]-(mid+1);
        if(missing<k){
            low=mid+1;
        }else{
            high=mid-1;
        }
    }
    return low+k;
}

int main(){
    vector<int> arr = {2,3,4,7,11};
    int k = 5;
    //int ans = missingNoOptimal(arr, k);
    int ans = missingNoBF(arr,k);
    cout << ans << endl;
    return 0;
}