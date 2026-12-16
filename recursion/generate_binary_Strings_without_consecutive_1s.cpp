#include <bits/stdc++.h>
using namespace std;

void solve(int ind, int n, string &s, vector<string> &ans){
    if(ind==n){
        ans.push_back(s);
        return;
    }
    s.push_back('0');
    solve(ind+1, n, s, ans);
    s.pop_back();

    if(ind==0 || s[ind-1] != '1'){
        s.push_back('1');
        solve(ind+1, n, s, ans);
        s.pop_back();
    }
}
vector<string> generateBinaryStrings(int n){
    vector<string> ans;
    string s = "";
    solve(0, n, s, ans);
    return ans;
}

int main(){
    int n = 3;
    vector<string> ans = generateBinaryStrings(n);
    for(auto it: ans){
        cout << it << endl;
    }
    return 0;
}