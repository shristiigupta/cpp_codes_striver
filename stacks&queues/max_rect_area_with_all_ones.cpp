#include <bits/stdc++.h>
using namespace std;


int largestRectInHistOpt(vector<int> arr){
    stack<int> st;
    int n = arr.size();
    int maxArea=0;
    for(int i=0;i<n;i++){
        while(!st.empty() && arr[st.top()]>arr[i]){
            int nse=i;
            int element = st.top();
            st.pop();
            int pse = st.empty() ? -1 : st.top();
            maxArea=max(maxArea, arr[element]*(nse-pse-1));
        }
        st.push(i);
    }
    while(!st.empty()){
        int nse=n;
        int element=st.top();
        st.pop();
        int pse=st.empty()?-1:st.top();
        maxArea=max(maxArea, arr[element]*(nse-pse-1));
    }
    return maxArea;
}

/*TC - O(N*M)  &&  SC - O(M)*/
int maxRectArea(vector<vector<int>>& mat){
    int n = mat.size();
    int m = mat[0].size();
    int maxArea=0;
    vector<int> height(m,0);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(mat[i][j]==1) height[j]++;
            else height[j]=0;
        }
        int area = largestRectInHistOpt(height);
        maxArea=max(area, maxArea);
    }
    return maxArea;
}

int main(){
    vector<vector<int>> mat = {
        {1, 0, 1, 0, 0},
        {1, 0, 1, 1, 1},
        {1, 1, 1, 1, 1},
        {1, 0, 0, 1, 0}
    };

    cout << maxRectArea(mat) << endl;

    return 0;
}