#include <bits/stdc++.h>
using namespace std;

int markRow(int i, int m, vector<vector<int>>& a){
    for(int j=0;j<m;j++){
        if(a[i][j]!=0){
            a[i][j]=-1;
        }
    }
}

int markCol(int j, int n, vector<vector<int>>& a){
    for(int i=0;i<n;i++){
        if(a[i][j]!=0){
            a[i][j]=-1;
        }
    }
}

/*BruteForce - TC - O(N^3)  &&  SC - O(1) */
vector<vector<int>> matrixZerosBF( vector<vector<int>>& a){
    int n = a.size();
    int m = a[0].size();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==0){
                markRow(i, m, a);
                markCol(j, n, a);
            }
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[i][j]==-1){
                a[i][j]=0;
            }
        }
    }

    return a;
}

/* Better - TC - O(2*N*M) = O(N^2)  &&  SC - O(N)+O(M) = O(N)*/
vector<vector<int>> matrixZerosBetter(vector<vector<int>>& a ){
    int n = a.size();
    int m = a[0].size();
    int row[n]= {0};
    int col[m]= {0};
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==0){
                row[i]=1;
                col[j]=1;
            }
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(row[i] || col[j]){
                a[i][j]=0;
            }
        }
    }
    return a;
}

/* Optimal - TC - O(2*N*M) = O(N^2)  &&  SC - O(1)*/
vector<vector<int>> matrixZerosOptimal(vector<vector<int>>& a, int n, int m){
    //col[m] --> a[0][..]
    //row[n] --> a[..][0]
    int col0=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==0){
                a[i][0]=0;
                if(j!=0){
                    a[0][j]=0;
                }
                else{
                    col0=0;
                }
            }
        }
    }

    for(int i=1;i<n;i++){
        for(int j=1;j<m;j++){
            if(a[i][j]!=0){
                if(a[0][j]==0 || a[i][0]==0){
                    a[i][j]=0;
                }
            }
        }
    }

    if(a[0][0]==0){
        for(int j=0;j<m;j++){
            a[0][j]=0;
        }
    }

    if(col0==0){
        for(int i=0;i<n;i++){
            a[i][0]=0;
        }
    }
    return a;
}


int main(){
    vector<vector<int>> a = {
    {1, 0, 1, 1},
    {1, 1, 1, 1},
    {1, 1, 1, 1},
    {1, 1, 1, 1}
};

    //vector<vector<int>> ans = matrixZerosBF(a);
    //vector<vector<int>> ans = matrixZerosBetter(a);
    vector<vector<int>> ans = matrixZerosOptimal(a,4,4);
    int n = ans.size();
    int m = ans[0].size();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }


    return 0;
}