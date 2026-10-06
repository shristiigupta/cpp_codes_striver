#include <bits/stdc++.h>
using namespace std;

/* BruteForce - O(N*N)  &  SC - O(1) */
int NoAppearingOnceBF(vector<int> a){
    for(int i=0;i<a.size();i++){
        int num = a[i];
        int cnt = 0;
        for(int j=0;j<a.size();j++){
            if(a[j]==num){
                cnt++;
            }
        }
        if(cnt==1){
            return num;
        }
    }
    return -1;
}


/* Better - TC - O(3N) & SC - O(M(i.e the maximum element)) */
int NoAppearingOnceBetter(vector<int> a){
    int maxi = 0;
    int n = a.size();
    for(int i=0;i<n;i++){
        maxi = max(maxi, a[i]);
    }
    vector<int> hash(maxi, 0);
    for(int i=0;i<n;i++){
        hash[a[i]] += 1;
    }
    for(int i=0;i<n;i++){
        if(hash[a[i]] == 1){
            return a[i];
        }   
    }
    return -1;
}


/* Optimal - TC - O() */
int NoAppearingOnceOptimal(vector<int> a){
    int xor1 = 0;
    int n = a.size();
    for(int i=0;i<n;i++){
        xor1 = xor1 ^ a[i];
    }
    return xor1;
}


int main(){
    vector<int> a = {1,2,6,3,2,1,3,5,6};
    //int ans = NoAppearingOnceBF(a);
    //int ans = NoAppearingOnceBetter(a);
    int ans = NoAppearingOnceOptimal(a);
    cout << "The number appearing once in the array is: " << ans << endl;
}