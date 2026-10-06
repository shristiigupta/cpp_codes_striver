#include <bits/stdc++.h>
using namespace std;
#include <iostream>

/* Brute Force -- TC - O(N+D)  & SC - O(D) */
void leftRotateByKBruteForce(vector <int>& a, int n, int d){
    d=d%n;
    vector<int> temp(d);
    for(int i=0;i<d;i++ ){
        temp[i] = a[i];
    }
    for(int j=d;j<n;j++){
        a[j-d] = a[j];
    }
    int j=0;
    for(int k=n-d; k<n;k++){
        a[k] = temp[j];
        j++;
    }
}

/*  Optimal -- TC - O(2N)  & SC - O(1)  -- slight increase in the TC but reduction in SC */
void reverseArray(vector<int>& nums, int start, int end){
    while (start < end){
        /*swap(nums[start], nums[end]);*/
        int temp = nums[start];
        nums[start] = nums[end];
        nums[end] = temp;
        start++;
        end--;
    }
}

void leftRotateByKOptimal(vector <int>& a, int n, int d){
    d = d%n;
    reverseArray(a,0,d-1);
    reverseArray(a,d,n-1);
    reverseArray(a,0,n-1);
} 

int main(){
    vector <int> a = {6,2,7,8,2,3,4};
    int n = a.size();
    int k = 3;
    /* leftRotateByKBruteForce(a, n, k);
    cout << "The array after rotation by k: ";
    for(int x: a){
        cout << x << " ";    
    }*/
    
    leftRotateByKOptimal(a,n,k);
    for(int x: a){
        cout << x << " ";    
    }
}