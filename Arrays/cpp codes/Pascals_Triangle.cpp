#include <bits/stdc++.h>
using namespace std;

/*value at rth row and cth col of a pascal triangle is - (r-1)C(c-1)*/
/*Case I - If r and c is given . To Find the value at (r,c)*/
/* TC - O(N) && SC - O(1)*/
int pascalTriangle(int r, int c){
    int n=r-1;
    int r1=c-1;
    long long res=1;
    for(int i=0;i<r1;i++){
        res = res*(n-i);
        res=res/(i+1);
    }
    return res;
}


/*Case II - If n is given and we have to print all values in row r*/
/*TC - O(n) &&  SC - O(1)*/
void pascalTriangleII(int n){
    long long ans = 1;
    cout<<ans<< " ";
    for(int i=1;i<n;i++){
        ans = ans*(n-i);
        ans = ans/(i);
        cout << ans << " ";
    }
}

/*Case III- Printing entire pascal's triangle*/
/* TC - O(N^2) &  SC - O(N^2)*/
vector<int> generateRow(int row){
    long long ans = 1;
    vector<int> ansRow;
    ansRow.push_back(1);
    for(int i=1;i<row;i++){
        ans = ans*(row-i);
        ans = ans/(i);
        ansRow.push_back(ans);
    }
    return ansRow;
}
vector<vector<int>> pascalTriangleIII(int N){
    vector<vector<int>> ans;
    for(int i=0;i<=N;i++){
        ans.push_back(generateRow(i));
    }
    return ans;
}



int main(){
    //int res = pascalTriangle(4,2);
    //pascalTriangleII(5);
    vector<vector<int>> ans = pascalTriangleIII(6);
    for(int i=1;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    //cout<< res<< endl;
    return 0;
}