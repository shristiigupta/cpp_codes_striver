#include <bits/stdc++.h>
using namespace std;

/*TC = O(N)  &&  SC - O(N)*/
string prefixToPostfix(string s){
    int n = s.length();
    stack<string> st;
    int i=n-1;
    while(i>=0){
        if((s[i]>='A'  && s[i]<='Z')  ||  (s[i]>='a'  &&  s[i]<='z')  ||  (s[i]>='0'  &&  s[i]<='9')){
            st.push(string(1, s[i]));
        }else{
            string t1 = st.top();
            st.pop();
            string t2 = st.top();
            st.pop();
            string con = t1 + t2 + s[i];
            st.push(con);
        }
        i--;
    }
    return st.top();
}

int main(){
    string prefix = "/-AB*+DEF";
    string postfix = prefixToPostfix(prefix);
    cout << postfix << endl;
}