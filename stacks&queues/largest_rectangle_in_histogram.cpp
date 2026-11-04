#include <bits/stdc++.h>
using namespace std;

vector<int> findNSE(vector<int> arr){
    int n = arr.size();
    vector<int> NSE(n,n);
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && arr[st.top()]>=arr[i]){
            st.pop();
        }
        if(!st.empty()){
            NSE[i]=st.top();
        }
        st.push(i);
    }
    return NSE;
}

vector<int> findPSE(vector<int> arr){
    int n = arr.size();
    vector<int> PSE(n,-1);
    stack<int> st;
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


/*BruteForce - TC - O(5N)  &&  SC - O(2N)*/
int largestRectInHistBF(vector<int> arr){
    vector<int> NSE = findNSE(arr);
    vector<int> PSE = findPSE(arr);
    int maxi=0;
    int n = arr.size();
    for(int i=0;i<n;i++){
        maxi=max(maxi, arr[i]*(NSE[i]-PSE[i]-1));
    }
    return maxi;
}


/*Optimal - TC - O(2N)  &&  SC - O(N)*/
int largestRectInHistOpt(vector<int> arr){
    stack<int> st;
    int n = arr.size();
    int maxArea=0;
    for(int i=0;i<n;i++){
        while(!st.empty() && arr[st.top()]>arr[i]){
            int nse=i;
            int element = st.top();
            st.pop();
            int pse = st.empty() ? -1 : st.top();
            maxArea=max(maxArea, arr[element]*(nse-pse-1));
        }
        st.push(i);
    }
    while(!st.empty()){
        int nse=n;
        int element=st.top();
        st.pop();
        int pse=st.empty()?-1:st.top();
        maxArea=max(maxArea, arr[element]*(nse-pse-1));
    }
    return maxArea;
}


int main(){
    vector<int> arr = {2,1,5,6,2,3};
    //int ans = largestRectInHistBF(arr);
    int ans = largestRectInHistOpt(arr);
    cout << ans << endl;
    return 0;
}