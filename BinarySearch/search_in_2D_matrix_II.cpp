#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(n*m)  &&  SC - O(1)*/
bool searchIn2DMatrixBF(vector<vector<int>> arr, int k){
    int n = arr.size();
    int m = arr[0].size();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]==k){
                return true;
            }
        }
    }
    return false;
}

/*Better - TC - O(n*logm)  && SC -O(1)*/
bool searchIn2DMatrixBetter(vector<vector<int>> arr, int k){
    int n = arr.size();
    int m = arr[0].size();
    for(int i=0;i<n;i++){
        int low=0;
        int high=m-1;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(arr[i][mid]==k){
                return true;
            }else if(arr[i][mid]>k){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
    }
    return false;
}


/*Optimal - TC - O(n+m)  &&  SC - O(1)*/
/*Binary search in form of elimination is being applied here*/
bool searchIn2DMatrixOptimal(vector<vector<int>> arr, int k){
    int n = arr.size();
    int m = arr[0].size();
    int r = 0;
    int c = m-1;
    while(r<n && c>=0){
        if(arr[r][c]==k){
            return true;
        }else if(arr[r][c]<k){
            r++;
        }else{
            c--;
        }
    }
    return false;
}


int main(){
    vector<vector<int>> arr = {
        {1,4,7,11,15},
        {2,5,8,12,19},
        {3,6,9,16,22},
        {10,13,14,17,24},
        {18,21,23,26,30}
    };
    //bool ans = searchIn2DMatrixBF(arr, 100);
    //bool ans = searchIn2DMatrixBetter(arr, 14);
    bool ans = searchIn2DMatrixOptimal(arr, 44);
    cout << ans << endl;
    return 0;
}