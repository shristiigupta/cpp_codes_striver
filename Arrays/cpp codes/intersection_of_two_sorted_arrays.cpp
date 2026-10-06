#include <bits/stdc++.h>
using namespace std;

/* BruteForce - TC - O(N1*N2)  &  SC - O(N2) */
vector<int> intersectionBruteForce(vector<int>& a1, vector<int>& a2){
    int n1 = a1.size();
    int n2 = a2.size();

    vector<int> ans;
    vector<int> vis(n2, 0);

    for(int i = 0; i < n1; i++){
        for(int j = 0; j < n2; j++){
            if(a1[i] == a2[j] && vis[j] == 0){
                ans.push_back(a1[i]);
                vis[j] = 1;
                break;
            }
            else if(a2[j] > a1[i]){
                break;
            }
        }
    }
    return ans;
}


/* Optimal - TC - O(n1+n2)  &  SC - O(1) */
vector<int> intersectionOptimal(vector<int>& a1, vector<int>& a2){
    int n = a1.size();
    int m = a2.size();
    int i = 0;
    int j = 0;
    vector<int> ans;
    while(i<n && j<m){
        if(a1[i]<a2[j]){
            i++;
        }
        else if(a2[j]<a1[i]){
            j++;
        }
        else{
            ans.push_back(a1[i]);
            i++;
            j++;
        }
    }
    return ans;
}

int main(){
    vector<int> a1 = {1,3,4,4,5,6,7};
    vector<int> a2 = {1,2,3,4,4,7,8,9};
    vector<int> ans = intersectionBruteForce(a1,a2);
    for(int x: ans){
        cout << x << " ";
    }
    cout << endl;
    
    vector<int> ans2 = intersectionOptimal(a1,a2);
    for(int x: ans2){
        cout << x << " ";
    }
}