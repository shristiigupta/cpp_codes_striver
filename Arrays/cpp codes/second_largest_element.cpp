#include <bits/stdc++.h>
using namespace std;
#include <limits.h>

int largestelementbetter(vector<int>& arr){
    int largest = arr[0];
    int n = arr.size();
    for(int i=1;i<n;i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    return largest;
}

int secondlargestbetter(vector<int>& arr, int largest){
    int secondlargest = INT_MIN;
    int n = arr.size();
    for(int i=0;i<n;i++){
        if(arr[i] > secondlargest && arr[i] != largest){
            secondlargest = arr[i];
        }
    }
    return secondlargest;

}


int sortArrBruteForce(vector<int> arr){
    sort(arr.begin(), arr.end());
    int largest = arr[arr.size() - 1];
    int n = arr.size();
    for(int i=n-2; i>=0; i--){
        if(largest != arr[i]){
            int secondlar = arr[i];
            return secondlar;
        }
    }

    return INT_MIN;

}

int secLargestOptimal(vector <int>& arr, int n){
    int largest = arr[0];
    int slargest = INT_MIN;
    
    for(int i=1; i<n; i++){
        if(arr[i]>largest){
            slargest = largest;
            largest = arr[i];
        }
        else if(arr[i]< largest && arr[i] > slargest){
            slargest = arr[i];
        }
    }

    return slargest;
}


int main(){
    vector<int> arr = {4,7,9,2,5,1,2};
    vector<int> arr2 = {33,12,76,98,34};
    
    /* BruteForce Time Complexity - O(N logN) */
    cout << "Bruteforce:- " <<endl;
    cout << "The second largest element in array 1 is: " << sortArrBruteForce(arr) << endl;
    cout << "The second largest element in array 2 is: " << sortArrBruteForce(arr2) << endl;


    /* Better - Time Complexity - O(2N) */
    cout << "Better:- " <<endl;
    int largest = largestelementbetter(arr);
    cout << "The Second largest element in array 1 is: " << secondlargestbetter(arr, largest) << endl;
    int largest2 = largestelementbetter(arr2);
    cout << "The Second largest element in array 2 is: " << secondlargestbetter(arr2, largest2) << endl;


    /* Optimal - Time Complexity - O(N) */
    cout << "Optimal:- "<<endl;
    int n1 = arr.size();
    int n2 = arr2.size();
    cout << "The Second largest element in array 1 is: " << secLargestOptimal(arr, n1) << endl;
    cout << "The Second largest element in array 2 is: " << secLargestOptimal(arr2, n2) << endl;
    return 0;
    
}