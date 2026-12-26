#include <bits/stdc++.h>
using namespace std;

bool lemonadeChange(vector<int> arr){
    int five = 0, ten = 0;
    int n = arr.size();
    for(int i=0;i<n;i++){
        if(arr[i]==5) five = five+1;
        else if(arr[i]==10){
            if(five){
                five-=1;
                ten+=1;
            }
            else{
                return false;
            }
        }else{
            if(ten && five){
                ten=ten-1;
                five=five-1;
            }else if(five >=3){
                five-=3;
            }else{
                return false;
            }
        }
    }
    return true;
}

int main(){
    vector<int> arr = {5,5,5,10,20,20};
    bool ans = lemonadeChange(arr);
    cout << ans;
    return 0;
}