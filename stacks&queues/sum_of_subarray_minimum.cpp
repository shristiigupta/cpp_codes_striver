#include <bits/stdc++.h>
using namespace std;


/*BruteForce - TC - O(N^2)  &&  SC - O(1)*/
int subarrayMin(vector<int> arr){
    int n = arr.size();
    int sum=0;
    int mod = (int) (1e9+7);
    for(int i=0;i<n;i++){
        int mini=arr[i];
        for(int j=i;j<n;j++){
            mini=min(mini, arr[j]);
            sum=(sum+mini)%mod;
        }
    }
    return sum;
}


/*Find the index of next smaller element */
vector<int> findNSE(vector<int> arr){
    int n = arr.size();
    vector<int> NSE(n, n);
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && arr[st.top()]>arr[i]){
            st.pop();
        }
        if(!st.empty()){
            NSE[i]=st.top();
        }
        st.push(i);
    }
    return NSE;
}

/*Find the index of previous smaller element*/
vector<int> findPSE(vector<int> arr){
    int n = arr.size();
    stack<int> st;
    vector<int> PSE(n,-1);
    for(int i=0;i<n;i++){
        while(!st.empty() && arr[st.top()]>=arr[i]){
            st.pop();
        }
        if(!st.empty()){
            PSE[i]=st.top();
        }
        st.push(i);
    }
    return PSE;
}


/*Optimal - TC - O(N)  &&  SC - O(N)*/
int sum(vector<int> arr){
    vector<int> nse = findNSE(arr);
    vector<int> pse = findPSE(arr);
    int total=0;
    int mod = (int)(1e9+7);
    int n = arr.size();
    for(int i=0;i<n;i++){
        int left = i-pse[i];
        int right = nse[i]-i;
        total = (total + (1LL*right*left*arr[i])%mod)%mod;
    }
    return total;
}


int main(){
    vector<int> arr = {3,1,2,4};
    int ans = subarrayMin(arr);
    cout << ans << endl;
    return 0;
}