#include <bits/stdc++.h>
using namespace std;

/* BruteForce 
Just implementing normal sorting like merge sort
- TC - O(N logN)  &&  SC - O(N) */

/* Better - TC - O(2N)  &&  SC - O(1) */
vector<int> sorting(vector<int>& a){
    int cnt0 = 0, cnt1 = 0 , cnt2 = 0;
    for(int i=0;i<a.size();i++){
        if(a[i]==0) cnt0++;
        else if(a[i]==1) cnt1++;
        else cnt2++;
    }
    for(int i=0;i<cnt0;i++){
        a[i] = 0;
    }
    for(int i=cnt0;i<cnt0+cnt1;i++){
        a[i] = 1;
    }
    for(int i=cnt0+cnt1;i<a.size();i++){
        a[i] = 2;
    }
    return a;
}


/* Optimal - TC - O(N)  &&  SC - O(1)*/
vector<int> sortingOptimal(vector<int>& a){
    int low=0, mid=0;
    int n = a.size();
    int high = n-1;
    while(mid<=high){
        if(a[mid]==0){
            swap(a[mid],a[low]);
            mid++;
            low++;
        }else if(a[mid]==1){
            mid++;
        }else{
            swap(a[mid],a[high]);
            high--;
        }
    }
    return a;
}


int main(){
    vector<int> a = {1,2,0,0,0,1,2,2,0,1,2};
    int n=a.size();
    //vector<int> res = sorting(a);
    vector<int> res = sortingOptimal(a);
    cout << " Array after sorting is: "  ;
    for(int i=0;i<a.size();i++){
        cout << res[i] << " ";
    }
    return 0;
}