#include <bits/stdc++.h>
using namespace std;

struct data{
    int st;
    int end;
    int pos;
};

bool comp(data a, data b){
    return a.end<b.end;
}

vector<int> meeting(vector<int> st, vector<int> end, int n){
    data arr[n];
    for(int i=0;i<n;i++){
        arr[i].st=st[i];
        arr[i].end=end[i];
        arr[i].pos=i+1;
    }
    sort(arr, arr+n, comp);
    int cnt=1;
    int freeTime = arr[0].end;
    vector<int> ds;
    ds.push_back(arr[0].pos);
    for(int i=1;i<n;i++){
        if(arr[i].st>freeTime){
            cnt++;
            freeTime = arr[i].end;
            ds.push_back(arr[i].pos);
        }
    }
    //return cnt;
    return ds;
}

int main(){
    vector<int> st = {0,3,1,5,5,8};
    vector<int> end = {5,4,2,9,7,9};
    int n = st.size();
    vector<int> ans = meeting(st, end, n);
    for(auto it: ans){
        cout << it << " ";
    }
    cout << endl;
    return 0;
}
