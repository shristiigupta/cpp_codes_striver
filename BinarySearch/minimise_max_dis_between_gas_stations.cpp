#include <bits/stdc++.h>
using namespace std;

/*BruteForce - TC - O(N*K + N)  &&  SC - O(1)*/
long double minimiseMaxDisBF(vector<int> arr, int k){
    int n = arr.size();
    vector<int> howMany(n-1,0);
    for(int gS=1;gS<=k;gS++){
        long double maxSection = -1;
        int maxIdx = -1;
        for(int i=0;i<n-1;i++){
            long double diff = arr[i+1]-arr[i];
            long double sectionLen = diff/(long double) (howMany[i]+1);
            if(sectionLen > maxSection){
                maxSection = sectionLen;
                maxIdx = i;
            }
        }
        howMany[maxIdx]++;
    }
    long double maxAns = -1;
    for(int i=0;i<n-1;i++){
        long double diff = arr[i+1]-arr[i];
        long double sectionLen = diff/ (long double) (howMany[i]+1);
        maxAns = max(maxAns, sectionLen);
    }
    return maxAns;
}

/*Better - TC - O(NlogN + KlogN)  &&  SC - O(n-1)*/
long double minimiseMaxDisBetter(vector<int> arr, int k){
    int n = arr.size();
    vector<int> howMany(n-1,0);
    priority_queue<pair<long double, int>> pq;
    for(int i=0;i<n-1;i++){
        pq.push({arr[i+1]-arr[i],i});
    }
    for(int gS=1;gS<=k;gS++){
        auto tp = pq.top();
        pq.pop();
        int idx = tp.second;
        howMany[idx]++;
        long double diff = arr[idx+1]-arr[idx];
        long double newSection = diff/(long double)(howMany[idx]+1);
        pq.push({newSection, idx});
    }
    return pq.top().first;
}

int noOfGasStationsRequired(long double dist,vector<int> arr){
    int cnt = 0;
    for(int i=1;i<arr.size();i++){
        int numInBetween = ((arr[i]-arr[i-1])/dist);
        if(arr[i]-arr[i-1]/dist == numInBetween * dist){
            numInBetween--;
        }
        cnt+=numInBetween;
    }
    return cnt;
}


/*Optimal - TC - O(NlogN + N)  &&  SC - O(1)*/
long double minimiseMaxDisOptimal(vector<int> arr, int k){
    int n = arr.size();
    long double low = 0;
    long double high = 0;
    for(int i=0;i<n-1;i++){
        high = max(high, (long double)(arr[i+1]-arr[i]));
    }
    long double diff = 1e-6;
    while(high-low>diff){
        long double mid = (low+high)/2;
        int cnt = noOfGasStationsRequired(mid, arr);
        if(cnt>k){
            low=mid;
        }else{
            high=mid;
        }
    }
    return high;
}



int main(){
    vector<int> arr = {1,13,17,23};
    int k = 5;
    //long double ans = minimiseMaxDisBF(arr,k);
    //long double ans = minimiseMaxDisBetter(arr,k);
    long double ans = minimiseMaxDisOptimal(arr, k);
    cout << ans << endl;
    return 0;
}