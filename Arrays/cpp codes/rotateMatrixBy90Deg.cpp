#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC = O(N^2), SC = O(N^2) */
vector<vector<int>> rotateby90BF(vector<vector<int>> arr, int n){
    vector<vector<int>> ans(n, vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            ans[j][n-i-1]=arr[i][j];
        }
    }
    return ans;
}

/*Optimal - TC = O(N/2*N/2 + N*N/2), SC = O(1) */
vector<vector<int>> rotateby90Optimal(vector<vector<int>> arr, int n){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            swap(arr[i][j], arr[j][i]);
        }
    }
    for(int i=0;i<n;i++){
        reverse(arr[i].begin(), arr[i].end());
    }
    return arr;
}


int main(){
    vector<vector<int>> arr = {
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16}
    };
    int n=4;
    //vector<vector<int>> res = rotateby90BF(arr,n);
    vector<vector<int>> res = rotateby90Optimal(arr,n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<res[i][j]<< " ";
        }
        cout<<endl;
    }
    return 0;
}