#include <bits/stdc++.h>
using namespace std;


/*BF - For each train comapare with all other trains to chk for max platforms by chking for any conflict  --- TC - O(N^2)*/

/*Better = using arr and dep arr make a combined array with mapping of where the time is for arrival(A) or departure(D) and
for A inc the cnt and by D dec the cnt --  TC - O(N*logN + N)  &&  SC - O(2N)  --  problem is extra space used*/

/*Optimal - TC - O(2(NlogN+N)  &&  SC - O(1))*/
int platforms(vector<int> arr, vector<int> dep){
    int cnt=0;
    int maxCnt=0;
    int n = arr.size();
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());
    int i=0, j=0;
    while(i<n){
        if(arr[i]<dep[j]){
            cnt++;
            i++;
        }else{
            cnt--;
            j++;
        }
        maxCnt = max(cnt, maxCnt);
    }
    return maxCnt;
}

int main(){
    vector<int> arr = {900, 945, 955, 1100, 1500, 1800};
    vector<int> dep = {920, 1200, 1130, 1150, 1900, 2000};
    int ans = platforms(arr, dep);
    cout << ans << endl;
    return 0;
}