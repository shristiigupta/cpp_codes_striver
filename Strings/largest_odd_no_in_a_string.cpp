#include <bits/stdc++.h>
using namespace std;

/*TC - O(n)  &&  SC - O(1)*/
string largestOddNo(string s){
    int n = s.length();
    for(int i=n-1;i>=0;i--){
        if((s[i]-'0')%2!=0){
            return s.substr(0,i+1);
        }
    }
    return "";
}

int main(){
    string s="8964322";
    string res = largestOddNo(s);
    cout << res << endl;
    return 0;
}