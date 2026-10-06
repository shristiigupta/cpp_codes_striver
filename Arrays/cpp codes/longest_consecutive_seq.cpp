#include <bits/stdc++.h>
using namespace std;

bool ls(vector<int>& a,int num){
    for(int i=0;i<a.size();i++){
        if(a[i]==num){
            return true;
        }
    }
    return false;
}

/*Brute Force- TC- O(N^2)  &&  SC- O(1)*/
int longestConsecutiveBF(vector<int>& a){
    int longest = 1;
    int n = a.size();
    for(int i=0;i<n;i++){
        int x = a[i];
        int cnt =1;
        while( ls(a, x+1) == true){
            x=x+1;
            cnt+=1;
        }
        longest=max(cnt,longest);
    }
    return longest;
}

/*Better - TC - O(NlogN + N)  &  SC - O(1)
Approach - sort the array first and then find longest
issue - array is being distorted since we are sorting
*/
int longestConsecutiveBetter(vector<int>& a){
    int n = a.size();
    sort(a.begin(), a.end());
    int lastSmaller = INT_MIN;
    int longest = 1;
    int cnt = 0;
    for(int i=0;i<n;i++){
        if(a[i]-1 == lastSmaller){
            cnt+=1;
            lastSmaller=a[i];
        }else if(a[i] != lastSmaller){
            cnt=1;
            lastSmaller=a[i];
        }
        longest = max(longest, cnt);
    }
    return longest;
}

/*Optimal - TC - O(N)+O(2N) = O(3N)   &&   SC - O(N)*/
int longestConsecutiveOptimal(vector<int>& a){
    int n =a.size();
    if(n==0) return 0;
    int longest =1;
    unordered_set<int> st;
    for(int i=0;i<n;i++){
        st.insert(a[i]);
    }
    for(auto it: st){
        if(st.find(it-1) == st.end()){
            int cnt=1;
            int x =it;
            while(st.find(x+1) != st.end()){
                x=x+1;
                cnt=cnt+1;
            }
            longest = max(longest, cnt);
        }
    }
    return longest;
}



int main(){
    vector<int> a = {102,4,100,1,101,3,2,1,1};
    //int ans = longestConsecutiveBF(a);
    //int ans = longestConsecutiveBetter(a);
    int ans = longestConsecutiveOptimal(a);
    cout<<"The size of longest subsequence is: " << ans;
    return 0;
}