#include <bits/stdc++.h>
using namespace std;

bool jumpGame(vector<int> arr){
    int maxInd = 0;
    for(int i=0;i<arr.size();i++){
        if(i>maxInd) return false;
        maxInd = max(maxInd, i+arr[i]);
        if(maxInd>=arr.size()) return true;
    }
    return true;
}

int main(){
    vector<int> arr = {1,2,4,1,1,0,2,5};
    bool ans = jumpGame(arr);
    cout << ans;
    return 0;
}