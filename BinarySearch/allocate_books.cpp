#include <bits/stdc++.h>
using namespace std;

bool allocationIsPossible(vector<int> arr, int lim, int s){
    int tot = arr[0], stu = 1;
    int n = arr.size();
    for(int i=1;i<n;i++){
        if(arr[i]+tot<=lim){
            tot+=arr[i];
        }else{
            stu+=1;
            tot=arr[i];
        }
    }
    if(stu<=s){
        return true;
    }else{
        return false;
    }
}

int allocateBooks(vector<int> arr, int students){
    int low = *max_element(arr.begin(), arr.end());
    int high = 0;
    int n = arr.size();
    for(int i=0;i<n;i++){
        high+=arr[i];
    }
    while(low<=high){
        int mid = (low+high)/2;
        if(allocationIsPossible(arr, mid, students)){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return low;
}

int main(){
    vector<int> arr = {12,34,67,90};
    int stu = 2;
    int ans = allocateBooks(arr, stu);
    cout << ans << endl;
    return 0;
}