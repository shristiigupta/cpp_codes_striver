#include <bits/stdc++.h>
using namespace std;

struct jobs{
    int id;
    int deadline;
    int profit;
};

bool comp(jobs val1, jobs val2){
    return val1.profit>val2.profit;
}

vector<int> jobSequencing(jobs arr[], int n){
    sort(arr, arr+n, comp);
    int totProfit = 0;
    int cnt = 0;
    int maxDeadline = -1;
    for(int i=0;i<n;i++){
        maxDeadline = max(maxDeadline, arr[i].deadline);
    }
    vector<int> hash(maxDeadline+1, -1);
    for(int i=0;i<n;i++){
        for(int j=arr[i].deadline;j>=1;j--){
            if(hash[j]==-1){
                cnt+=1;
                hash[j]=arr[i].id;
                totProfit+=arr[i].profit;
                break;
            }
        }
    }
    return {cnt, totProfit};
}


int main() {
    int n = 4;

    jobs arr[] = {
        {1, 4, 20},
        {2, 1, 10},
        {3, 1, 40},
        {4, 1, 30}
    };

    vector<int> ans = jobSequencing(arr, n);

    cout << ans[0] << " " << ans[1];

    return 0;
}