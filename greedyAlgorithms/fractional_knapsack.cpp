#include <bits/stdc++.h>
using namespace std;

struct item{
    int value;
    int wt;
};

bool comp(item val1, item val2){
    if((double)val1.value/val1.wt >= (double)val2.value/val2.wt){
        return true;
    }
    return false;
}

double fracKnapsack(item arr[],int n, int w){
    sort(arr, arr+n, comp);
    double totVal = 0;
    for(int i=0;i<n;i++){
        if(arr[i].wt <= w){
            totVal += arr[i].value;
            w -= arr[i].wt;
        }
        else{
            totVal += (double)((arr[i].value)/(arr[i].wt)) * w;
            break;
        }
    }
    return totVal;
}

int main(){
    item arr[] = {{100,20}, {60, 10}, {120, 30}};
    int n = 3;
    int w = 50;
    cout << fracKnapsack(arr, n, w);
    return 0;
}