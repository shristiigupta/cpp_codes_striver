#include <bits/stdc++.h>
using namespace std;

/*TC - O(2N)  &&  SC - O(N)*/
string prefixToInfix(string s){
    int n = s.length();
    stack<string> st;
    int i =n-1;
    while(i>=0){
        if(s[i]>='A' && s[i]<='Z'  ||  s[i]>='a' && s[i]<='z'  || s[i]>='0' && s[i]<='9'){
            st.push(string(1, s[i]));
        }else{
            string t1 = st.top();
            st.pop();
            string t2 = st.top();
            st.pop();
            string con = '(' + t1 + s[i] + t2 + ')';
            st.push(con);
        }
        i--;
    }
    return st.top();
}

int main(){
    string prefix = "*+PQ-MN";
    string infix = prefixToInfix(prefix);
    cout << infix << endl;
    return 0;
}