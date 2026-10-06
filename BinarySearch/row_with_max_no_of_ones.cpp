#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(n*m)  &&  SC = O(1) */
int rowWithMax1sBF(vector<vector<int>> arr, int n, int m){
    int max_cnt = 0;
    int idx = -1;
    for(int i=0;i<n;i++){
        int cnt = 0;
        for(int j=0;j<m;j++){
            if(arr[i][j]==1){
                cnt++;
            }
        }
        if(cnt>max_cnt){
            max_cnt = cnt;
            idx = i;
        }
    }
    return idx;
}


int lowerBound(vector<int> arr, int k){
    int low = 0;
    int high = arr.size() - 1;
    int ans = arr.size();
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]>=k){
            ans = mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return ans;
}

/*Optimal - TC - O(n*logm)  &&  SC - O(1)*/
int rowWithMax1sOptimal(vector<vector<int>> arr, int n, int m){
    int max_cnt = 0;
    int idx = -1;
    for(int i=0;i<n;i++){
        int cnt = m - (lowerBound(arr[i], 1));
        if(cnt>max_cnt){
            max_cnt = cnt;
            idx = i;
        }
    }
    return idx;
}

int main(){
    vector<vector<int>> arr = {
        {0,0,1,1,1},
        {0,0,0,0,0},
        {0,1,1,1,1},
        {0,0,0,1,1}
    };
    //int ans = rowWithMax1sOptimal(arr, 4,5);
    int ans = rowWithMax1sBF(arr, 4,5);
    cout << ans;
    return 0;
}