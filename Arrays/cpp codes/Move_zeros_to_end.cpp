#include <bits/stdc++.h>
using namespace std;

/* Brute force - TC - O(2N)  &  SC - O(N) */
void movingZerosBF(vector <int>& a){
    int n = a.size();
    vector <int> temp(n);
    int j = 0;
    for(int i=0; i<n; i++){
        if(a[i] != 0){
            temp[j++] = a[i];
        }
    }
    for(int i=0; i<j; i++){
        a[i]=temp[i];
    }
    for(int i=j; i<n;i++){
        a[i] = 0;
    }
}



/* Optimal - TC - O(N)  &  SC - O(1) */
void movingZerosOptimal( vector<int>& a){
    int n=a.size();
    int j=-1;
    for(int i=0; i<n; i++){
        if(a[i] == 0 ){
            j = i;
            break;
        }
    }

    if(j == -1) return;

    for(int i=j+1; i<n; i++){
        if(a[i] != 0){
            swap(a[i],a[j]);
            j++;
        }
    }
}


int main(){
    vector <int> a = {0,1,0,2,3,2,0,0,1,9};
    /*movingZeros(a);*/
    movingZerosOptimal(a);
    cout << "Array after moving zeros towards end: " << endl;
    for(int x: a){
        cout << x << " ";
    }

    return 0;
}