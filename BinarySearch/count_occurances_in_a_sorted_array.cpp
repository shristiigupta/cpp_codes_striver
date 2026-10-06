#include <bits/stdc++.h>
using namespace std;

int firstOccurance(vector<int> arr, int x){
    int n = arr.size();
    int first=-1;
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==x){
            first=mid;
            high=mid-1;
        }else if(arr[mid]>x){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return first;
}

int lastOccurance(vector<int> arr, int x){
    int n=arr.size();
    int last=-1;
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==x){
            last=mid;
            low=mid+1;
        }else if(arr[mid]>x){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return last;
}

int occurancecount(vector<int> arr, int x){
    int first = firstOccurance(arr, x);
    if(first==-1) return 0;
    int last = lastOccurance(arr, x);
    return (last-first+1);
}

int main(){
    vector<int> arr = {1,3,5,5,5,5,5,9,10};
    int ans = occurancecount(arr, 6);
    cout << ans << endl;
    return 0;
}