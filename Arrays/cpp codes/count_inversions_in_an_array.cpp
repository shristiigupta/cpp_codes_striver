#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(N^2)  && SC - O(1)*/
int countInversionsBF(vector<int>& arr){
    int n = arr.size();
    int cnt = 0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                cnt++;
            }
        }
    }
    return cnt;
}

/*Optimal Solution here is similar to mergeSort Algorithm*/
/*Optimal - TC - O(NlogN)  &&  SC - O(N)*/

int merge(vector<int>& arr, int low, int mid, int high){
    vector<int> temp;
    int left = low;
    int right = mid+1;
    int cnt = 0;
    while(left<=mid && right<=high){
        if(arr[left]<=arr[right]){
            temp.push_back(arr[left]);
            left++;
        }else{
            temp.push_back(arr[right]);
            cnt+=(mid-left+1);
            right++;
        }
    }
    while(left<=mid){
        temp.push_back(arr[left]);
        left++;
    }
    while(right<=high){
        temp.push_back(arr[right]);
        right++;
    }
    for(int i = low; i <= high; i++){
        arr[i] = temp[i - low];
    }
    return cnt;
}

int mergeSort(vector<int>& arr, int low, int high){
    int cnt = 0;
    if(low >= high) return cnt;
    int mid = (high+low)/2;
    cnt += mergeSort(arr, low, mid);
    cnt += mergeSort(arr, mid+1, high);
    cnt += merge(arr,low, mid, high);
    return cnt;
}


int main(){
    vector<int> arr = {5,3,2,4,1};
    //int ans = countInversionsBF(arr);
    //cout << ans <<endl;
    int n = arr.size();
    int cnt = mergeSort(arr, 0, n-1);
    cout<< cnt <<endl;
    return 0;
}

