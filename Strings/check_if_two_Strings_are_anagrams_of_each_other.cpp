#include <bits/stdc++.h>
using namespace std;


/*TC - O(n)  &&  SC - O(1)*/
bool checkForAnagrams(string& s1, string& s2){
    int arr[256]={0};
    if(s1.length()!=s2.length()) return false;
    for(int i=0;i<s1.length();i++){
        arr[s1[i]]++;
    }
    for(int i=0;i<s2.length();i++){
        arr[s2[i]]--;
    }
    for(int i=0;i<256;i++){
        if(arr[i]!=0){
            return false;
        }
    }
    return true;
}

int main(){
    string s1 = "SILENO";
    string s2 = "LISTEN";
    bool ans = checkForAnagrams(s1,s2);
    cout << ans << endl;
    return 0;
}