#include <bits/stdc++.h>
using namespace std;

bool isomorphicString(string s, string t){
    int m1[256]={0}, m2[256]={0};
    int n=s.length();
    for(int i=0;i<n;i++){
        if(m1[s[i]]!=m2[t[i]]) return false;
            m1[s[i]]=i+1;
            m2[t[i]]=i+1;
    }
    return true;
}

int main(){
    string s = "paoer";
    string t = "title";
    if(isomorphicString(s,t)==true){
        cout<< "Strings are Isomorphic";
    }else{
        cout<< "Strings are not isomorphic";
    }
    return 0;
}