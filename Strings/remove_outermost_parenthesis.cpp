#include <bits/stdc++.h>
using namespace std;

string removeOutermostParenthesis(string s){
    int n = s.size();
    int level = 0;
    string result;
    for(int i=0;i<n;i++){
        char ch=s[i];
        if(ch=='('){
            if(level>0) result+=ch;
            level++;
        }else if(ch==')'){
            level--;
            if(level>0) result+=ch;
        }
    }
    return result;
}

int main(){
    string s = "()(())((()))";
    string res = removeOutermostParenthesis(s);
    cout << res << endl;
    return 0;
}