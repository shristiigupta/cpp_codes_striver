#include <bits/stdc++.h>
using namespace std;

/*TC - O(N)  &&  SC - O(N)*/
vector<int> asteroidCollision(vector<int> asteroid){
    vector<int> st;
    int n = asteroid.size();
    for(int i=0;i<n;i++){
        if(asteroid[i]>0){
            st.push_back(asteroid[i]);
        }
        else{
            while(!st.empty() && st.back()>0 && abs(asteroid[i])>st.back()){
                st.pop_back();
            }
            if(!st.empty() && st.back()>0 && abs(asteroid[i])==st.back()){
                st.pop_back();
            }
            else if(st.empty() || st.back()<0){
                st.push_back(asteroid[i]);
            }
        }
    }
    return st;
}

int main(){
    vector<int> arr = {4,7,1,1,2,-3,-7,17,15,-16};
    vector<int> res = asteroidCollision(arr);
    for(auto it: res){
        cout << it << endl;
    }
    return 0;
}