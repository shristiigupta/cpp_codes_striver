#include <bits/stdc++.h>
using namespace std;

bool checkSplit(vector<int> arr, int lim, int k){
    int n = arr.size();
    int tot = arr[0];
    int k1=1;
    for(int i=1;i<n;i++){
        if(arr[i]+tot<=lim){
            tot+=arr[i];
        }else{
            k1++;
            tot=arr[i];
        }
    }
    return (k1<=k);
}

/*Optimal -  TC - O(N*log(sum-max_element)  &&  SC - O(1))*/
int splitArray(vector<int> arr, int k){
    int low = *max_element(arr.begin(), arr.end());
    int high = accumulate(arr.begin(), arr.end(), 0);
    while(low<=high){
        int mid = (low+high)/2;
        if(checkSplit(arr, mid, k)){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return low;
}

int main(){
    vector<int> arr = {10,20,30,40};
    int k = 2;
    int ans = splitArray(arr, k);
    cout << ans << endl;
    return 0;
}