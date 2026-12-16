#include <bits/stdc++.h>
using namespace std;

class Solution{
private:
    void solve(int open, int close, int n, string temp, vector<string>& ans){
        if(temp.size() == 2*n){
            ans.push_back(temp);
            return;
        }
        if(open<n){
            solve(open+1, close, n, temp + "(", ans);
        }
        if(close<open){
            solve(open, close+1 ,n, temp + ")", ans);
        }
    }
public:
    vector<string> generateParenthesis(int n){
        vector<string> ans;
        solve(0,0,n,"",ans);
        return ans;
    }
};

int main(){
    int n =3;
    Solution obj;
    vector<string> ans = obj.generateParenthesis(n);
    for(auto s:ans){
        cout << s << endl;
    }
    return 0;
}