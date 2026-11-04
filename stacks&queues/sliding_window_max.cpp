#include <bits/stdc++.h>
using namespace std;


/*BF - TC - O(N*K)  &&  SC - O(N)*/
vector<int> slidingWindowMaxBF(vector<int> arr, int k){
    int n = arr.size();
    vector<int> ans(n-k+1);
    for(int i=0;i<=n-k;i++){
        int maxi = arr[i];
        for(int j=i;j<i+k;j++){
            if(arr[j]>maxi) maxi=arr[j];
        }
        ans[i]=maxi;
    }
    return ans;
}


/*Optimal - dequeue concept*/
/*TC - O(N)  &&  SC - O(N)*/
vector<int> slidingWindowMaxOpt(vector<int> arr, int k){
    int n = arr.size();
    vector<int> ans(n-k+1);
    deque<int> dq;
    for(int i=0;i<n;i++){
        if(!dq.empty() && dq.front()<=i-k){
            dq.pop_front();
        }
        while(!dq.empty() && arr[dq.back()]<=arr[i]){
            dq.pop_back();
        }
        dq.push_back(i);
        if(i>=k-1) ans[i-k+1] = arr[dq.front()];;
    }
    return ans;
}


int main(){
    vector<int> arr = {1,3,-1,-3,5,3,7,1,6};
    //vector<int> ans = slidingWindowMaxBF(arr,3);
    vector<int> ans = slidingWindowMaxOpt(arr,3);
    for(auto it: ans){
        cout << it<< endl;
    }
    return 0;
}