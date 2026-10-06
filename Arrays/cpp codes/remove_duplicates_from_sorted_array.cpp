#include <bits/stdc++.h>
using namespace std;


/* BruteForce - TC - O(N logN + N )   &   SC  -  O(N)*/
vector<int> uniqueElements(vector <int> a){
    set <int> st;
    for(int i=0;i<(a.size());i++){
        st.insert(a[i]);
    }
    
    int index = 0;
    for(auto it: st){
        a[index]=it;
        index++;
    }
    a.resize(index);
    return a;
}


/* Optimal - TC - O(N)   &   SC - O(1)  i.e inplace removal of duplicates*/

int uniqueElementsOptimal(vector <int>& a){
    int i=0;
    int n = a.size();
    for(int j=1;j<n;j++){
        if(a[j] != a[i]){
            i++;
            a[i] = a[j];
        }
    }
    int index = i+1;
    return index;
}   



int main(){
    vector <int> a = {1,1,2,2,5,6,7,7,7,8};
    vector <int> res = uniqueElements(a);
    cout << "The unique Elements of array are (using bruteForce): " << endl;
    for( int x: res){
        cout << x << " " ;
    }
    cout << endl;


    cout << "The unique Elements of array are (using optimal): " << endl;
    int idx = uniqueElementsOptimal(a);
    for( int i=0; i<idx; i++){
        cout << a[i] << " " ;
    }

    return 0;
}