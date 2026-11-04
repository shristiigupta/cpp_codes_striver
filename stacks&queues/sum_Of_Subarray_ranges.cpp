#include <bits/stdc++.h>
using namespace std;


/*TC - O(N^2)  &&  SC - O(1)*/
int subarrayRangeSumBF(vector<int> arr){
    int sum=0;
    int n = arr.size();
    for(int i=0;i<n;i++){
        int largest = arr[i];
        int smallest = arr[i];
        for(int j=i+1;j<n;j++){
            largest=max(largest, arr[j]);
            smallest=min(smallest, arr[j]);
            sum=sum+(largest-smallest);
        }
    }
    return sum;
}


/*Optimal*/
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

/*Find the index of next smaller element */
vector<int> findNGE(vector<int> arr){
    int n = arr.size();
    vector<int> NGE(n, n);
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && arr[st.top()]<arr[i]){
            st.pop();
        }
        if(!st.empty()){
            NGE[i]=st.top();
        }
        st.push(i);
    }
    return NGE;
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

/*Find the index of previous smaller element*/
vector<int> findPGE(vector<int> arr){
    int n = arr.size();
    stack<int> st;
    vector<int> PGE(n,-1);
    for(int i=0;i<n;i++){
        while(!st.empty() && arr[st.top()]<=arr[i]){
            st.pop();
        }
        if(!st.empty()){
            PGE[i]=st.top();
        }
        st.push(i);
    }
    return PGE;
}


/*Optimal - TC - O(N)  &&  SC - O(N)*/
int sumMin(vector<int> arr){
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

int sumMax(vector<int> arr){
    vector<int> nse = findNGE(arr);
    vector<int> pse = findPGE(arr);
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
    int ans = subarrayRangeSumBF(arr);
    int ans2 = sumMax(arr) - sumMin(arr);
    cout << ans << endl;
    cout << ans2 << endl;
    return 0;
}