#include <bits/stdc++.h>
using namespace std;

/*BF - TC - O(N^2)  &&  SC - O(N)*/
vector<int> nextGreaterElementII(vector<int> arr){
    int n = arr.size();
    vector<int> nge(n);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<i+n-1;j++){
            int idx = j%n;
            if(arr[idx]>arr[i]){
                nge[i]=arr[idx];
                break;
            }else{
                nge[i]=-1;
            }
        }
    }
    return nge;
}


/*Optimal - TC -  O(4N)  &&  SC - O(2N)+O(N)*/
vector<int> nextGreaterElementOptimal(vector<int> arr){
    int n = arr.size();
    vector<int> nge(n);
    stack<int> st;
    for(int i=2*n-1;i>=0;i--){
        while(!st.empty() && st.top()<arr[i%n]){
            st.pop();
        }
        if(i<n){
            nge[i]=st.empty()?-1:arr[i];
        }
        st.push(arr[i%n]);
    }
}

int main(){
    vector<int> arr = {4,12,5,6,2,3,1,2,4,6};
    vector<int> ans = nextGreaterElementII(arr);
    for(auto it: ans){
        cout << it << " ";
    }
    cout << endl;
}