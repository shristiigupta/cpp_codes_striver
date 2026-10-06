#include <bits/stdc++.h>
using namespace std;


/* Brute Force - TC - O(N*N)  &  SC - O(1)   */
int missingnoBruteForce(vector<int>& a, int n){
    for(int i=1;i<=n;i++){
        int flag=0;
        for(int j=0;j<n;j++){
            if(a[j]==i){
                flag=1;
            }
        }
        if(flag==0){
            return i;
        }
    }
}

/* Better  -  TC - O(N+N)  & SC - O(N)*/
int missingNoBetter(vector<int>& a, int n){
    vector<int> hash(n+1,0);
    for(int i=0;i<n-1;i++){
        hash[a[i]] = 1;
        
    }
    for(int i=1;i<=n;i++){
        if(hash[i]==0){
            return i;
        }
    }
    return -1;
}

/* Optimal - TC - O(N)  & SC - O(1) */
int missingNoOptimal(vector<int>& a, int n){
    int sum = ((n)*(n+1))/ 2;
    int s2 = 0;
    for(int i=0;i<n-1;i++){
        s2+=a[i];
    }
    return sum-s2;
}


/* better than Optimal - TC - O(N)  &  SC - O(1)*/
int missingNoOptimal2(vector<int>& a, int n){
    int xor1 = 0 , xor2 =0;
    for(int i=0;i<n-1;i++){
        xor2 = xor2 ^ a[i];
        xor1 = xor1 ^ (i+1);
    }
    xor1 = xor1 ^ n;
    return xor1 ^ xor2;
}

int main(){
    vector<int> a = {1,2,3,4,5,6,7};
    //int ans = missingnoBruteForce(a,8);
    //int ans = missingNoBetter(a,8);
    //int ans = missingNoOptimal(a,8);
    int ans = missingNoOptimal2(a,8);
    cout << "Missing no. is: " << ans << endl;
}