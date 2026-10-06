#include <bits/stdc++.h>
using namespace std;

/* BruteForce - TC - O(n1 logn + n2 logn) + O(n1+n2)   &   SC - O(n1+n2) */
set <int> arrayUnionBruteForce(vector <int> a1, vector <int> a2){
    int n1 = a1.size();
    int n2 = a2.size();
    set <int> st;
    for(int i=0; i<n1;i++){
        st.insert(a1[i]);
    }
    for (int i=0; i<n2; i++){
        st.insert(a2[i]);
    }
    return st;
}

/* Optimal - TC - O(n1+n2)  SC - O(n1+n2) */
vector<int> arrayUnionOptimal(vector<int>& a1, vector<int>& a2){
    int n1 = a1.size();
    int n2 = a2.size();
    vector<int> UnionArr;
    int i=0;
    int j=0;
    while(i<n1 && j<n2){
        if(a1[i] <= a2[j]){
            if(UnionArr.size()==0 || UnionArr.back() != a1[i]){
                UnionArr.push_back(a1[i]);
            }
            i++;
        }
        else{
            if(UnionArr.size()==0 || UnionArr.back() != a2[j]){
                UnionArr.push_back(a2[j]);
            }
            j++;
        }
    }
    while (j<n2){
        if(UnionArr.size()==0 || UnionArr.back() != a2[j]){
            UnionArr.push_back(a2[j]);
        }
        j++;
    }
    while(i<n1){
        if(UnionArr.size()==0 || UnionArr.back() != a1[i]){
            UnionArr.push_back(a1[i]);
        }
        i++;
    }
    return UnionArr;
}

int main(){
    vector<int> a1 = {2,5,6,7};
    vector<int> a2 = {1,2,4,5,9};
    /*set<int> st = arrayUnionBruteForce(a1,a2);
    for(int x: st){
        cout << x << " ";
    }
    */
    vector<int> Union = arrayUnionOptimal(a1,a2);
    for(int x: Union){
        cout << x << " ";
    }
}