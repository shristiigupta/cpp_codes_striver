#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC- O(4*nm)  &&  SC - O(1)*/
vector<int> findPeakElementBF(vector<vector<int>> arr){
    int n = arr.size();
    int m = arr[0].size();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int x = arr[i][j];
            int left = j-1>=0 ? arr[i][j-1] : -1;
            int right = j+1<m ? arr[i][j+1] : -1;
            int up = i-1>=0 ? arr[i-1][j] : -1;
            int down = i+1<n ? arr[i+1][j] : -1;
            if(left<x && right<x && up<x && down<x){
                return {i,j};
            }
        }
    }
    return {-1,-1};
}

int findMaxIdx(vector<vector<int>> arr, int n, int m, int mid){
    int maxi = INT_MIN;
    int idx;
    for(int i=0;i<n;i++){
        if(arr[i][mid]>maxi){
            maxi = arr[i][mid];
            idx = i;
        }
    }
    return idx;
}

/*Optimal - TC - O(n*logm)  &&  SC - O(1)*/
vector<int> findPeakElementOptimal(vector<vector<int>> arr){
    int n = arr.size();
    int m = arr[0].size();
    int low=0, high=m-1;
    while(low<=high){
        int mid = low+(high-low)/2;
        int maxIdx = findMaxIdx(arr, n, m, mid);
        int x = arr[maxIdx][mid];
        int left = mid-1>=0 ? arr[maxIdx][mid-1] : -1;
        int right = mid+1<m ? arr[maxIdx][mid+1] : -1;
        if(left<x && right<x){
            return {maxIdx, mid};
        }else if(left>x){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return {-1,-1};
}


int main(){
    vector<vector<int>> arr = {
        {4,2,5,1,4,5},
        {2,9,3,2,3,2},
        {1,7,6,0,1,3},
        {3,6,2,3,7,2}
    };
    //vector<int> ans = findPeakElementBF(arr);
    vector<int> ans = findPeakElementOptimal(arr);
    cout << ans[0] << " , " << ans[1] << endl;
    return 0;
}