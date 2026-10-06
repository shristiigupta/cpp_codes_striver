#include <bits/stdc++.h>
using namespace std;

/* BruteForce - TC - O(N^2)  &  SC - O(1) */
bool twoSumBruteForce(vector<int>& a,int sum){
    int n = a.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(i==j){
                continue;
            } 
            if(a[i]+a[j] == sum){
                return true;
                //return (i,j);
            }
        }
    }
    return false;
}


/* Better - TC - O(N logN)  &&  SC - O(N)  */
string twoSumBetter(vector<int>& a, int sum){
    int n = a.size();
    map <int,int> mpp;
    for(int i=0;i<n;i++){
        int x = a[i];
        int more = sum-x;
        if(mpp.find(more) != mpp.end()){
            return "YES";
        }
        mpp[x]=i;
    }
    return "NO";
}

/* Optimal  -  TC - O(N) + O(N logN)  &&   SC - O(1)*/
/* This is optimal only if we want to return yes or no. not for returning indexes of elements summing up to k */
/* For the second case of returning indexes, better is the optimal */
string twoSumOptimal(vector<int> a, int k){
    int n = a.size();
    int left = 0, right = n-1;
    int sum = 0;
    sort(a.begin(), a.end());
    while(left<right){
        sum = left + right;
        if(sum == k){
            return "YES";
        }else if(sum<k) left++;
        else right--;
    }
    return "NO";
}


int main(){
    vector<int> a = {5,6,1,6,8,3,4};
    //int ans = twoSumBruteForce(a,8);
    //string ans = twoSumBetter(a,20);
    string ans = twoSumOptimal(a,10);
    cout << " The Sum Exists : " << ans << endl;
    return 0; 
}