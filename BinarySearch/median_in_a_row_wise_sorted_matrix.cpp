#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(n*m + n*mlog(n*m))  &&  SC - O(1)*/
int medianInRowWiseSortedArray(vector<vector<int>> mat){
    vector<int> arr;
    int n = mat.size();
    int m = mat[0].size();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            arr.push_back(mat[i][j]);
        }
    }
    sort(arr.begin(), arr.end());
    return arr[m*n/2];
}

int upperBound(vector<int> &arr, int x){
    int n = arr.size();
    int low=0;
    int high=n-1;
    int ans=n;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]>x){
            ans=mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return ans;
}


int countSmallEqual(vector<vector<int>> &matrix, int n, int m, int x){
    int cnt = 0;
    for(int i=0;i<n;i++){
        cnt += upperBound(matrix[i], x);
    }
    return cnt;
}

/*Optimal - TC - O()*/
int medianInRowWiseSortedArrayOptimal(vector<vector<int>> mat){
    int low = INT_MAX;
    int high = INT_MIN;
    int n = mat.size();
    int m = mat[0].size();
    for(int i=0;i<n;i++){
        low = min(low, mat[i][0]);
        high = max(high, mat[i][m-1]);
    }
    int req = (n*m)/2;
    while(low<=high){
        int mid = (low+high)/2;
        int smallEqual = countSmallEqual(mat, n, m, mid);
        if(smallEqual <= req) low=mid+1;
        else high=mid-1;
    }
    return low;
}


int main(){
    vector<vector<int>> mat={
        {1,5,7,9,11},
        {2,3,4,5,10},
        {9,10,12,14,16}
    };
    //int ans = medianInRowWiseSortedArray(mat);
    int ans = medianInRowWiseSortedArrayOptimal(mat);
    cout << ans << endl;
    return 0;
}