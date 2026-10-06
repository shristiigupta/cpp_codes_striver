#include <bits/stdc++.h>
using namespace std;


/* BruteForce - TC - O(N^2)  &&  SC - o(1)*/
int majorityElementBF(vector<int>& a){
    int n=a.size();
    for(int i=0;i<n;i++){
        int cnt=0;
        for(int j=0;j<n;j++){
            if(a[j]==a[i]){
                cnt++;
            }
        }
        if(cnt>(n/2)) return a[i];
    }
    return -1;
}

/* Better - TC - O(N logN) + O(N)  &&  SC - O(N) */
int majorityElementBetter(vector<int>& a){
    int n = a.size();
    map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[a[i]]++;
    }
    for(auto it: mpp){
        if(it.second > (n / 2)){
            return it.first;
        }
    }
    return -1;
}

/* Moore's Voting Algorithm */
/* Steps -
1. Apply moore's algo
2. Verify whether the element identified occurs >N/2 */
/* Optimal - TC - O(N)  &&  SC - O(1)*/
int majorityElementOptimal(vector<int>& a){
    int n = a.size();
    int el;
    int cnt = 0;
    for(int i=0;i<n;i++){
        if(cnt==0){
            cnt=1;
            el=a[i];
        }else if(a[i]==el){
            cnt++;
        }else{
            cnt--;
        }
    }
    int cnt1=0;
    for(int i=0;i<n;i++){
        if(a[i]==el) cnt1++;
    }
    if(cnt1>(n/2)){
        return el;
    }
    return -1;
}

int main(){
    vector<int> a = {2,2,1,2,2,3,3,4,2,2,3};
    //int ans = majorityElementBF(a);
    //int ans = majorityElementBetter(a);
    int ans = majorityElementOptimal(a);
    cout << "The Majority Element is: " << ans << endl;
    return 0;
}