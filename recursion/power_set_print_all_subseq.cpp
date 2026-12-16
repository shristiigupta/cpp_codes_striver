#include <bits/stdc++.h>
using namespace std;

void powerSetSubsequences(string s, int n){
    for(int i=0;i<(1<<n);i++){
        string sub="";
        for(int j=0;j<n;j++){
            if(i&(1<<j)){
                sub+=s[j];
            }
        }
        cout << sub << ", ";
    }
    cout << endl;
}

int main(){
    string str = "abc";
    int n = str.size();
    powerSetSubsequences(str, n);
    return 0;
}