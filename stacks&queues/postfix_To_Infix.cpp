#include <bits/stdc++.h>
using namespace std;


/*TC - O(N)  &&  SC - O(N)*/
string postfixToInfix(string s){
    int i=0;
    stack<string> st;
    int n = s.length();
    while(i<n){
        if((s[i]>='A'  && s[i]<='Z')  ||  (s[i]>='a'  &&  s[i]<='z')  ||  (s[i]>='0'  &&  s[i]<='9')){
            st.push(string(1, s[i]));
        }else{
            string t1 = st.top();
            st.pop();
            string t2 = st.top();
            st.pop();
            string con = '(' + t2 + s[i] + t1 + ')';
            st.push(con);
        }
        i++;
    }
    return st.top();
}

int main(){
    string postfix = "AB-DE+F*/";
    string infix = postfixToInfix(postfix);
    cout << infix << endl;
}