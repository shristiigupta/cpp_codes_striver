#include <bits/stdc++.h>
using namespace std;

int sortArr(vector<int>& arr){
    sort(arr.begin(), arr.end());
    return arr[arr.size() - 1]; /* returns largest element by sorting*/
}

int main(){
    vector<int> arr1 = {81,2,5,101,0,11,34,2,79};
    /*Bruteforce - time complexity - O(NlogN) */
    cout << "Using Bruteforce: " << endl;
    cout << "Largest element in array is: " << sortArr(arr1) << endl;

    /*Optimal - time complexity - O(N) */
    int largest = arr1[0];
    for(int i=1; i<arr1.size(); i++){
        if(arr1[i]> largest){
            largest = arr1[i];
        }
    }
    
    cout << "Using Optimal: " << endl; 
    cout << "Largest element in array is : " << largest << endl;
    return 0;
}


