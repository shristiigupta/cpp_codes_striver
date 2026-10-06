#include <bits/stdc++.h>
using namespace std;

/*Better - O(N^2)  && SC - O(1)*/
int countOfSubarraysBetter(vector<int> arr, int k){
    int n = arr.size();
    int cnt=0;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
            sum+=arr[j];
            if(sum==k){
                cnt+=1;;
            }
        }
    }
    return cnt;
}

/*Optimal - TC - O(N+logN)  &&  SC - O(N)*/
int countOfSubarraysOptimal(vector<int>& arr, int k){
    int n = arr.size();
    unordered_map<int, int> mpp;
    mpp[0]=1;
    int preSum=0;
    int cnt=0;
    for(int i=0;i<n;i++){
        preSum += arr[i];
        int remove = preSum-k;
        cnt+=mpp[remove];
        mpp[preSum]+=1;
    }
    return cnt;
}

int main(){
    vector<int> arr = {1,2,3,-3,1,1,1,4,2,-3};
    //int res = countOfSubarraysBetter(arr, 3);
    int res = countOfSubarraysOptimal(arr, 3);
    cout << res;
    return 0;
}