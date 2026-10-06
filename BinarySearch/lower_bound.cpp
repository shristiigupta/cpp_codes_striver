#include <bits/stdc++.h>
using namespace std;

/*manual function for calculation of lower bound*/
/*TC - O(logN)*/
int lowerBound(vector<int> &arr, int x){
    int n=arr.size();
    int ans = n;
    int low=0, high=n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]==x){
            ans = mid;
            return mid;
        }
        if(arr[mid]>x){
            ans = mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return ans;
}


/*Existing one line function
lb = lower_bound(arr.begin(), arr.end(), x)-arr.begin();
*/

int main(){
    vector<int> arr = {3, 5, 8, 15, 19};
    int ans = lowerBound(arr, 10);
    cout << ans << endl;
    return 0;
}