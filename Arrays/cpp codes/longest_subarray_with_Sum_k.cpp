#include <bits/stdc++.h>
using namespace std;

/* Brute Force - TC - O(N^2)  &  SC - O(1) */
int longestSubarrayBruteForce(vector<int> a, int s){
    int maxlen=0;
    int n=a.size();
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
            //int sum=0;
            /*for(int k=i;k<=j;k++){
                sum+=a[k];
            }*/
            sum+=a[j];
            if(sum==s){
                maxlen = max(maxlen,j-i+1);
            }
        }
    }
    return maxlen;
}

/* This code is a better but not optimal if the array has only positives */
/* But if this array has both positives negatives then it is the optimal solution */
/* Better - TC - O(N log N)   &   SC - O(N) */
int longestSubarrayWithSumK(vector<int>& a, long long k){
    map<long long, int> preSumMap;
    long long sum = 0;
    int maxLen = 0;
    for(int i=0;i<a.size();i++){
        sum+=a[i];
        if(sum==k){
            maxLen = max(maxLen, i+1);
        }
        long long rem = sum-k;
        if(preSumMap.find(rem) != preSumMap.end()){
            int len = i - preSumMap[rem];
            maxLen = max(maxLen,len);
        }
        if(preSumMap.find(sum) == preSumMap.end()){
            preSumMap[sum] = i;
        }
    }
    return maxLen;
}


/* Optimal - O(2N)  &  SC - O(1) */
int longestSubarrayWithSumKOptimal(vector<int> a, long long k){
    int left = 0;
    int right = 0;
    long long sum = a[0];
    int maxLen = 0;
    int n = a.size();
    while(right<n){
        while(left<=right && sum > k){
            sum -= a[left];
            left ++;
        }
        if(sum == k){
            maxLen = max(maxLen, right-left+1);
        }
        right++;
        if(right < n) sum += a[right];
    }
    return maxLen;
}


int main(){
    vector<int> a = {1,2,3,1,4,0,0,1,1,1,1,1,2,2,1,2,1,4,4,5};
    //int ans = longestSubarrayBruteForce(a,5);
    //int ans = longestSubarrayWithSumK(a,5);
    int ans = longestSubarrayWithSumKOptimal(a,5);
    cout << "The longest subarray with sum 5 is: " << ans <<endl;
}