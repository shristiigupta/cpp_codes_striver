#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(N^2)  &&  SC - O(1)*/
list<int> majorityElementIIBF(vector<int> arr){
    list<int> ans;
    int n = arr.size();
    for(int i=0;i<n;i++){
        if(ans.empty() || find(ans.begin(), ans.end(), arr[i]) == ans.end()){
            int cnt = 0;
            for(int j=0;j<n;j++){
                if(arr[j]==arr[i]){
                    cnt++;
                }
            }
            if(cnt>n/3){
                ans.push_back(arr[i]);
            }
        }
        if(ans.size()==2) break;
    }

    return ans;
}


/*Better - TC - O(N + logN)  &&  SC - O(N)*/
void majorityElementIIBetter(vector<int> arr){
    int n = arr.size();
    map<int, int> mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]+=1;
    }
    for(auto it: mpp){
        if(it.second>n/3){
            cout << it.first <<" ";
        }
        if(mpp.size()==2){
            break;
        }
    }
}


/*Optimal - TC - O(2N)  && SC - O(N)*/
vector<int> majorityElementIIOptimal(vector<int> arr){
    int n = arr.size();
    int el1=INT_MIN;
    int el2=INT_MIN;
    int cnt1 = 0;
    int cnt2 = 0;
    for(int i=0;i<n;i++){
        if(cnt1==0 && el2!=arr[i]){
            cnt1=1;
            el1=arr[i];
        }else if(cnt2==0 && el1!=arr[i]){
            cnt2=1;
            el2=arr[i];
        }
        else if(arr[i]==el1) cnt1++;
        else if(arr[i]==el2) cnt2++;
        else{
            cnt1--, cnt2--;
        }
    }
    vector<int> ls;
    cnt1=0, cnt2=0;
    for(int i=0;i<n;i++){
        if(el1==arr[i]) cnt1++;
        else if(el2==arr[i]) cnt2++;
    }
    if(cnt1>(n/3)){
        ls.push_back(el1);
    }if(cnt2>(n/3)){
        ls.push_back(el2);
    }
    return ls;
}

int main(){
    vector<int> arr = {1,2,4,4,4,1,1,2};
    //list<int> res = majorityElementIIBF(arr);
    vector<int> res = majorityElementIIOptimal(arr);
    for(auto it: res){
        cout << it << " ";
    }
    //majorityElementIIBetter(arr);
    return 0;
}