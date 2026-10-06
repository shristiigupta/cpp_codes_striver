/*  Only one solution -> Time complexity - O(n) */

#include <bits/stdc++.h>
using namespace std;

bool isSorted(const vector <int>& a){
    int n = a.size();
    for(int i=0;i<n-1;i++){
        if(a[i]>a[i+1]){
            return false;
        }
    }
    return true;
}

int main(){
    vector <int> a = {3,6,2,7,9};
    cout << "The array is sorted(true/false): " << isSorted(a) << endl;

    return 0;
}