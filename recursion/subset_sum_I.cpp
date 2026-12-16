#include <bits/stdc++.h>
using namespace std;

void func(int ind, int sum, vector<int> &arr, int N, vector<int> &sumSubset){
    if(ind==N){
        sumSubset.push_back(sum);
        return;
    }
    func(ind+1, sum+arr[ind], arr, N, sumSubset);
    func(ind+1, sum, arr, N, sumSubset);
}

int main(){
    vector<int> sumSubset;
    vector<int> arr = {1,2,3};
    int N = arr.size();
    func(0,0,arr,N,sumSubset);
    sort(sumSubset.begin(), sumSubset.end());
    for(auto it:sumSubset){
        cout << it << " ";
    }
    return 0;
}