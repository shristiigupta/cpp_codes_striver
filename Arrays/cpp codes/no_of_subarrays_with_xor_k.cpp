#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(N^3)  &&  SC - O(1)*/
int subarraysWithXorKBF(vector<int>& arr, int k){
    int n = arr.size();
    int cnt=0;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            int XOR = 0;
            for(int l=i;l<=j;l++){
                XOR = XOR ^ arr[l];
            }
            if(XOR==k) cnt++;
        }
    }
    return cnt;
}

/*Better - TC - O(N^2)  &&  SC - O(1)*/
int subarrayWithXorBetter(vector<int>& arr, int k){
    int n = arr.size();
    int cnt=0;
    for(int i=0;i<n;i++){
        int XOR = 0;
        for(int j=i;j<n;j++){
            XOR = XOR^arr[j];
            if(XOR==k){
                cnt++;
            }
        }
    }
    return cnt;
}


/*Optimal - TC - O(N)  &&  SC - O(N)*/
int subarrayWithXorOptimal(vector<int>& arr, int k){
    int n = arr.size();
    map<int, int> mpp;
    mpp[0]=1;
    int cnt = 0;
    int XOR = 0;
    for(int i=0;i<n;i++){
        XOR = XOR ^ arr[i];
        int x = XOR^k;
        cnt += mpp[x];
        mpp[XOR]+=1;    
    }
    return cnt;
}


int main(){
    vector<int> arr = {4, 2, 2, 6, 4};
    //int ans = subarraysWithXorKBF(arr, 6);
    //int ans = subarrayWithXorBetter(arr, 6);
    int ans = subarrayWithXorOptimal(arr, 6);
    cout<< ans;
    return 0;
}