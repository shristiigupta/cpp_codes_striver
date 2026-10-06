#include <bits/stdc++.h>
using namespace std;


/*BruteForce - TC - O(N*M)  &&  SC - O(1)*/
bool searchIn2DMatrixBF(vector<vector<int>> arr, int target){
    int n = arr.size();
    int m = arr[0].size();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]==target){
                return true;
            }
        }
    }
    return false;
}

/*Better - TC - O(N*log(m))  &&  SC - O(1)*/
bool searchIn2DMatrixBetter(vector<vector<int>> arr, int target){
    int n = arr.size();
    int m = arr[0].size();
    for(int i=0;i<n;i++){
        int low=0;
        int high=m-1;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(arr[i][mid]==target){
                return true;
            }else if(arr[i][mid]<target){
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
    }
    return false;
}

/*Optimal - TC - O(logn*logm)  &&  SC - O(1)*/
bool searchIn2DMatrixOptimal(vector<vector<int>> arr, int target){
    int n = arr.size();
    int m = arr[0].size();
    int low = 0;
    int high = n*m -1;
    while(low<=high){
        int mid = low + (high-low)/2;
        int r = mid/m;
        int c = mid%m;
        if(arr[r][c]==target){
            return true;
        }else if(arr[r][c]<target){
            low=mid+1;
        }else{
            high=mid-1;
        }
    }
    return false;
}



int main(){
    vector<vector<int>> arr = {
        {1,3,5,7},
        {10,11,16,20},
        {23,30,34,50}
    };
    //bool ans = searchIn2DMatrixBF(arr, 30);
    //bool ans = searchIn2DMatrixBetter(arr, 30);
    bool ans = searchIn2DMatrixOptimal(arr, 40);
    cout << ans << endl;
    return 0;
}