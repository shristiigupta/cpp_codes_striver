#include <bits/stdc++.h>
using namespace std;


/*BruteForce - TC -O(3N)  &&  SC - O(2N)*/
int rainwaterTotalBF(vector<int> arr)
{
    int total = 0;
    int n = arr.size();
    vector<int> prefixMax(n);
    prefixMax[0] = arr[0];
    for (int i = 1; i < n; i++)
    {
        prefixMax[i] = max(prefixMax[i - 1], arr[i]);
    }
    vector<int> suffixMax(n);
    suffixMax[n - 1] = arr[n - 1];
    for (int i = n - 2; i >= 0; i--)
    {
        suffixMax[i] = max(suffixMax[i + 1], arr[i]);
    }   
    for (int i = 0; i < n; i++)
    {
        int leftMax = prefixMax[i];
        int rightMax = suffixMax[i];
        if (arr[i] < leftMax && arr[i] < rightMax)
        {
            total += min(leftMax, rightMax) - arr[i];
        }
    }
    return total;
}


/*Optimal - 2Pointer Approach - TC - O(N)  &&  SC- O(1)*/
int rainwaterTotalOpt(vector<int> arr){
    int n = arr.size();
    int l=0;
    int r=n-1;
    int lMax=0;
    int rMax=0;
    int total=0;
    while(l<r){
        if(arr[l]<=arr[r]){
            if(lMax>arr[l]){
                total+=(lMax-arr[l]);
            }else{
                lMax=arr[l];
            }
            l++;
        }else{
            if(rMax>arr[r]){
                total+=(rMax-arr[r]);
            }else{
                rMax=arr[r];
            }
            r--;
        }
    }
    return total;
}

int main()
{
    vector<int> arr = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    //int ans = rainwaterTotalBF(arr);
    int ans = rainwaterTotalOpt(arr);
    cout << ans << endl;
    return 0;
}