#include <bits/stdc++.h>
using namespace std;

int linearSearch(vector<int>& a, int num){
    int n = a.size();
    for(int i=0;i<n; i++){
        if(a[i] == num){
            return i;
        }
    }
    return -1;
}

int main(){
    vector<int> a = {2,3,5,1,3,9,8};
    int num = 1;

    int index = linearSearch(a, num);

    if(index != -1){
        cout << "Element found at index: " << index << endl;
    } else {
        cout << "Element not found" << endl;
    }

    return 0;
}