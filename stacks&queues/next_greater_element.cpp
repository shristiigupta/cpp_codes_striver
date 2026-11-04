#include <bits/stdc++.h>
using namespace std;

/*TC- O(2N)  &&  SC - O(N)+O(N)*/
vector<int> nextGreaterElement(vector<int> arr){
    int n = arr.size();
    vector<int> nge(n);
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && st.top()<=arr[i]){
            st.pop();
        }
        if(st.empty()){
            nge[i]=-1;
        }else{
            nge[i]=st.top();
        }
        st.push(arr[i]);
    }
    return nge;
}

int main(){
    vector<int> arr = {4,12,5,6,2,3,1,2,4,6};
    vector<int> ans = nextGreaterElement(arr);
    for(auto it: ans){
        cout << it << " ";
    }
    cout << endl;
    return 0;
}