#include <bits/stdc++.h>
using namespace std;


/* BruteForce - TC - O(N^3)  &&  SC - 2*O(no. of triplets) */
vector<vector<int>> threeSumBF(int n, vector<int>& arr){
    set<vector<int>> st;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int k=j+1;k<n;k++){
                if(arr[i]+arr[j]+arr[k]==0){
                    vector<int> temp = {arr[i], arr[j], arr[k]};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                }
            }
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}

/*Better - TC - O(N^2)  &&  SC - O(N)*/
vector<vector<int>> threeSumBetter(vector<int> arr){
    int n = arr.size();
    set<vector<int>> st;    
    for(int i=0;i<n;i++){
        set<int> hashset;
        for(int j=i+1;j<n;j++){
            int third = -(arr[i] + arr[j]);
            if(hashset.find(third) != hashset.end()){
                vector<int> temp = {arr[i], arr[j], third};
                sort(temp.begin(), temp.end());
                st.insert(temp);
            }
            hashset.insert(arr[j]);
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}

/*Optimal - TC - O(N^2)  &&  SC - O(no. of unique triplets)*/
vector<vector<int>> threeSumOptimal(vector<int> arr){
    vector<vector<int>> ans;
    sort(arr.begin(), arr.end());
    int n = arr.size();
    for(int i=0;i<n;i++){
        if((i>0) && arr[i]==arr[i-1]) continue;
        int left=i+1;
        int right=n-1;
        while(left<right){
            int sum = arr[left]+arr[right]+arr[i];
            if(sum == 0){
                vector<int> temp = {arr[i], arr[left], arr[right]};
                ans.push_back(temp);
                left++;
                right--;
                while(left<right && arr[left]==arr[left-1]) left++;
                while(left<right && arr[right]==arr[right+1]) right--;
            }else if(sum<0){
                left++;
            }else{
                right--;
            }
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {1,0,-1,2,-1,3,-1};
    int n = arr.size();
    //vector<vector<int>> ans = threeSumBF(n, arr);
    //vector<vector<int>> ans = threeSumBetter(arr);
    vector<vector<int>> ans = threeSumOptimal(arr);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}