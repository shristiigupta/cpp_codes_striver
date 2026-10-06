#include <bits/stdc++.h>
using namespace std;


/* BruteForce -  TC -  O(N^4)  &&   SC - O(no. of quads)*2*/
vector<vector<int>> fourSumBF(vector<int>& arr, int target){
    int n = arr.size();
    set<vector<int>> st;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int k=j+1;k<n;k++){
                for(int l=k+1;l<n;l++){
                    if(arr[i]+arr[j]+arr[k]+arr[l]==target){
                        vector<int> temp = {arr[i], arr[j], arr[k], arr[l]};
                        sort(temp.begin(), temp.end());
                        st.insert(temp);
                    }   
                }
            }
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}


/* Better -  TC -  O(N^3*logM)  &&   SC - O(no. of quads)*2*/
vector<vector<int>> fourSumBetter(vector<int>& arr, int target){
    int n = arr.size();
    set<vector<int>> st;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            set<long long> hashset;
            for(int k=j+1;k<n;k++){
                long long sum = arr[i]+arr[j]+arr[k];
                long long fourth = target - sum;
                if(hashset.find(fourth) != hashset.end()){
                    vector<int> temp = {arr[i], arr[j], arr[k], int(fourth)};
                    sort(temp.begin(), temp.end());
                    st.insert(temp); 
                }
                hashset.insert(arr[k]);
            }
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}


/*Optimal - TC - */
vector<vector<int>> fourSumOptimal(vector<int> arr, int target){
    int n = arr.size();
    vector<vector<int>> ans;
    sort(arr.begin(), arr.end());
    for(int i=0;i<n;i++){
        if(i>0 && arr[i]==arr[i-1]) continue;
        for(int j=i+1;j<n;j++){
            if(j!=i+1 && arr[j]==arr[j-1]) continue;
            int k = j+1;
            int l = n-1;
            while(k<l){
                long long sum = arr[i];
                sum+=arr[j];
                sum+=arr[k];
                sum+=arr[l];
                if(sum==target){
                    vector<int> temp = {arr[i], arr[j], arr[k], arr[l]};
                    ans.push_back(temp);
                    k++;
                    l--;
                    while(k<l && arr[k]==arr[k-1]) k++;
                    while(k<l && arr[l]==arr[l-1]) l--;
                }else if(sum<target) k++;
                else l--;
            }
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {1,0,-1,0,-2,2};
    //vector<vector<int>> ans = fourSumBF(arr, 0);
    
    //vector<vector<int>> ans = fourSumBetter(arr, 0);
    vector<vector<int>> ans = fourSumOptimal(arr, 0);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[0].size();j++){
            cout<< ans[i][j] <<" ";
        }
        cout << endl;
    }
    return 0;
}