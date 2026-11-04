#include <bits/stdc++.h>
using namespace std;

string reverse(string &arr){
    int left = 0;
    int right = arr.length() - 1;

    while(left < right){
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
    return arr;
}

string removeKDigits(string s, int k){
    stack<char> st;
    int n = s.length();
    for(int i=0;i<n;i++){
        while(!st.empty() && k>0 && (st.top()-'0')>(s[i]-'0')){
            st.pop();
            k=k-1;
        }
        st.push(s[i]);
    }
    while(k>0 && !st.empty()){
        st.pop();
        k--;
    }
    if(st.empty()){
        return "0";
    }
    string res="";
    while(!st.empty()){
        res=res+st.top();
        st.pop();
    }
    while(res.size()!=0 && res.back()=='0'){
        res.pop_back();
    }
    reverse(res);
    if(res.empty()) return "0";
    return res;
}

int main(){
    string s = "0001432219";
    int k = 3;

    cout << removeKDigits(s, k);
    return 0;
}