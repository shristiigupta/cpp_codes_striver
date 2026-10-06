/* Only one solution - TC - O(N) and SC - O(1) (extra space not the actual space used (actual space used is O(N))) */

#include <bits/stdc++.h>
using namespace std;

vector <int> leftRot(vector <int>& a){
    int temp = a[0];
    for(int i=1;i<a.size();i++){
        a[i-1] = a[i];
    }
    a[(a.size())-1] = temp;

    return a;
}

int main(){
    vector <int> a = {4,5,1,7,3};
    vector <int> res = leftRot(a);
    cout << "The Array after left rotation by one place: " ;
    for( int x: a){
        cout << x << " ";
    }
    
}