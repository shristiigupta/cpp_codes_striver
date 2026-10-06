#include <bits/stdc++.h>
using namespace std;

/* Brute Force - TC = O(N)+O(N/2)  &  SC = O(N) */
vector<int> rearrangeBySignBF(vector<int>& a){
    int n = a.size();
    vector<int> pos;
    vector<int> neg;
    for(int i=0;i<n;i++){
        if(a[i]>0){
            pos.push_back(a[i]);
        }else{
            neg.push_back(a[i]);
        }
    }
    for(int i=0;i<n/2;i++){
        a[2*i] = pos[i];
        a[(2*i)+1] = neg[i];
    }
    return a;
}

/* Optimal -  TC = O(N)  &  SC = O(N) */
vector<int> rearrangeBySignOptimal(vector<int>& a){
    int n = a.size();
    vector<int> ans(n,0);
    int posIndex = 0;
    int negIndex = 1;
    for(int i=0;i<n;i++){
        if(a[i]<0){
            ans[negIndex] = a[i];
            negIndex += 2;
        }else{
            ans[posIndex] = a[i];
            posIndex +=2;
        }
    }
    return ans;
}

/* Variety 2 - where it is not necessary that the neg == pos */
/* TC - O(N)+O(N)*/
vector<int> variety2BF(vector<int>& a){
    vector<int> neg, pos;
    int n = a.size();

    for(int i=0;i<n;i++){
        if(a[i]>0){
            pos.push_back(a[i]);
        }else{
            neg.push_back(a[i]);
        }
    }

    if(pos.size() > neg.size()){
        for(int i=0;i<neg.size();i++){
            a[i*2] = pos[i];
            a[(i*2)+1] = neg[i];
        }
        int idx = neg.size()*2;
        for(int i=neg.size();i<pos.size();i++){
            a[idx] == pos[i];
            idx++;
        }
    }else{
        for(int i=0;i<pos.size();i++){
            a[i*2] = pos[i];
            a[(i*2)+1] = neg[i];
        }
        int idx = pos.size()*2;
        for(int i=pos.size();i<neg.size();i++){
            a[idx] == neg[i];
            idx++;
        }
    }   
    return a;
}


int main(){
    vector<int> a = {2,-4,-2,-6,-5,7,2,-4,-7,3};
    //vector<int> ans = rearrangeBySignBF(a);
    //vector<int> ans = rearrangeBySignOptimal(a);
    vector<int> ans = variety2BF(a);
    cout << "Rearranged array is: " ;
    for(int i=0;i<ans.size();i++){
        cout << ans[i] << " ";
    }
    return 0;
}