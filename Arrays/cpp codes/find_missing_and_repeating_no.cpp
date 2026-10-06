#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(N^2)  &&  SC - O(1)*/
vector<int> missingAndRepeatingBF(vector<int>& arr){
    int n = arr.size();
    int repeat = -1;
    int missing = -1;
    for(int i=1;i<=n;i++){
        int cnt = 0;
        for(int j=0;j<n;j++){
            if(arr[j] == i){
                cnt++;
            }
        }
        if(cnt==2){
            repeat = i;
        }else if(cnt==0){
            missing = i;
        }
        if(repeat!=-1 && missing!=-1){
            break;
        }
    }
    vector<int> ans = {repeat, missing};
    return ans;
}

/*Better - TC - O(2n)  &&  SC - O(n)*/ 
vector<int> missingAndRepeatingBetter(vector<int>& arr){
    int n = arr.size();
    int hash[n+1] = {0};
    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }
    int repeat = -1;
    int missing = -1;
    for(int i=1;i<=n;i++){
        if(hash[i]==2){
            repeat = i;
        }else if(hash[i]==0){
            missing = i;
        }
        if(missing!=-1 && repeat!=-1){
            break;
        }
    }
    return {repeat, missing};
}

/*Optimal1 (normal Mathematics)*/
/*TC - O(2N)  &&  SC - O(1)*/
vector<int> missingAndRepeatOptimal1(vector<int>& arr){
    long long n = arr.size();
    long long sn = (n*(n+1))/2;
    long s2n = (n*(n+1)*(2*n+1))/6;
    long s=0, s2=0;
    for(int i=0;i<n;i++){
        s+=arr[i];
        s2+=((long long)arr[i]*(long long)arr[i]);
    }
    long val1=sn-s;
    long val2=s2n-s2;
    val2 = val2/val1;
    long long x = (val1+val2)/2;
    long long y = x-val1;
    return {(int)y,(int)x};
}

/*XOR Method*/
/*Optimal 2 - TC - O(4N)  &&  SC - O(1)*/
vector<int> missingAndRepeatOptimal2(vector<int>& arr){
    int n = arr.size();
    int xr = 0;
    for(int i=0;i<n;i++){
        xr = xr ^ arr[i];
        xr = xr ^ (i+1);
    }
    /*
    int bitNo = 0;
    while(1){
        if((xr & (1<<bitNo)) != 0){
            break;
        }
        bitNo++;
    }*/
    //int bitNo = xr & (-xr);
    int bitNo = xr & ~(xr-1);
    int one = 0, zero  = 0;
    for(int i=0;i<n;i++){
        if((arr[i] & (bitNo)) != 0){
            one = one^arr[i];
        }else{
            zero = zero^arr[i];
        }
    }
    for(int i=0;i<n;i++){
        if(((i+1) & (bitNo)) != 0){
            one = one^(i+1);
        }else{
            zero = zero^(i+1);
        }
    }
    int cnt = 0;
    for(int i=0;i<n;i++){
        if(arr[i]==one){
            cnt++;
        }
    }
    if(cnt==2){
        return {one, zero};
    }else{
        return {zero, one};
    }
}

int main(){
    vector<int> arr = {4,3,2,1,1,6};
    //vector<int> ans = missingAndRepeatingBF(arr);
    //vector<int> ans = missingAndRepeatingBetter(arr);
    //vector<int> ans = missingAndRepeatOptimal1(arr);
    vector<int> ans = missingAndRepeatOptimal2(arr);
    for(auto it: ans){
        cout << it << " ";
    }
    return 0;
}