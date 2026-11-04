#include <bits/stdc++.h>
using namespace std;

/*TC - O(3N)  &&  SC - O(N)*/
string reverse(string s){
    int i=0;
    int j=s.length()-1;
    while(j>=i){
        char temp = s[i];
        s[i]=s[j];
        s[j]=temp;
        i++;
        j--;
    }
    return s;
}

int priority(char c){
    if(c=='^') return 3;
    if(c=='*' || c=='/') return 2;
    if(c=='+' || c=='-') return 1;
    return -1;
}

string infixToPrefix(string s2){
    string s = reverse(s2);
    for(int k=0; k<s.length(); k++){
        if(s[k]=='(') s[k]=')';
        else if(s[k]==')') s[k]='(';
    }
    int i=0;
    int n = s2.length();
    string ans="";
    stack<char> st;
    while(i<n){
        if(s[i]>='A' &&  s[i]<='Z' || s[i]>='a' && s[i]<='z' || s[i]>='0' && s[i]<='9'){
            ans+=s[i];
        }
        else if(s[i]=='('){
            st.push(s[i]);
        }
        else if(s[i]==')'){
            while(!st.empty() && st.top()!='('){
                ans+=st.top();
                st.pop();
            }
            if(!st.empty()) st.pop();
        }
        else{
            if(s[i]=='^'){
                while(!st.empty() && priority(s[i])<priority(st.top())){
                    ans+=st.top();
                    st.pop();
                }
            }
            else{
                while(!st.empty() && priority(s[i])<=priority(st.top())){
                    ans+=st.top();
                    st.pop();
                }
            }
            st.push(s[i]);
        }
        i++;
    }
    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }
    ans=reverse(ans);
    return ans;
}

int main(){
    string s = "a+b*(c-d)";
    cout << infixToPrefix(s);
    return 0;
}