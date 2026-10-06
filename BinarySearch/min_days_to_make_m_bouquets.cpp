#include <bits/stdc++.h>
using namespace std;

bool possible(vector<int> arr, int day, int m, int k){
    int n = arr.size();
    if(n<(m*k)) return false;
    int cnt=0;
    int ans=0;
    
    for(int i=0;i<n;i++){
        if(arr[i]<=day){
            cnt++;
        }else{
            ans+=(cnt/k);
            cnt=0;
        }
    } 
    ans += cnt/k;
    return ans>=m;
}

/*BruteForce - TC - O()*/
int minDaysBF(vector<int> arr, int m, int k){
    int maxDay = *max_element(arr.begin(), arr.end());
    for(int i=1;i<=maxDay;i++){
        if(possible(arr, i, m, k)) return i;
    }
    return -1;
}

/*Optimal - TC - O(N * log(max-min+1))  */
int minDaysOptimal(vector<int> arr, int m, int k){
    int n = arr.size();
    if(n<(m*k)) return -1;
    int low = *min_element(arr.begin(), arr.end());
    int high = *max_element(arr.begin(), arr.end());
    int ans = high;
    while(low<=high){
        int mid=(low+high)/2;
        if(possible(arr, mid, m, k)){
            ans = mid;
            high = mid-1;
        }else{
            low = mid+1;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {7,7,7,7,13,11,12,7};
    int m = 2;
    int k = 3;
    cout << "Min no of days - " << minDaysBF(arr, m, k) << endl;
    cout << "Min no of days - " << minDaysOptimal(arr, m, k);
    cout << endl;
    return 0;
}