#include <bits/stdc++.h>
using namespace std;

string longestCommonPrefix(vector<string> arr){
    int n = arr.size();
    string x = arr[0];
    int end=x.length();
    for(int i=1;i<n;i++){
        for(int j=0;j<arr[i].length() && j<x.length();j++){
            if(x[j]!=arr[i][j]){
                end = min(end,j);
                break;
            }
        }
        end = min(end, (int)arr[i].length());
    }
    if(end==0){
        return "";
    }else{
        return arr[0].substr(0,end);
    }

}

int main(){
    vector<string> arr = {"flower","flow","flight"};
    string res = longestCommonPrefix(arr);
    cout << res << endl;
    return 0;
}