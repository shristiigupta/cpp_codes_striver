#include <bits/stdc++.h>
using namespace std;

bool rotationOfString(string& s, string& goal){
    if(s.length()!=goal.length()){
        return false;
    }
    string doubled = s+s;
    return doubled.find(goal) != string::npos;
}

int main(){
    string s = "rotation";
    string goal = "tionroua";
    cout << rotationOfString(s,goal);
    return 0;
}