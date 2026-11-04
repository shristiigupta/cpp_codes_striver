#include <bits/stdc++.h>
using namespace std;

class st{
    queue<int> q;

public:
    /*TC- O(N)*/
    void push(int x){
        int s=q.size();
        q.push(x);
        for(int i=0;i<s;i++){
            q.push(q.front());
            q.pop();
        }
        return;
    }
    /*TC - O(1)*/
    void pop(){
        q.pop();
    }
    /*TC - O(1)*/
    int top(){
        return q.front();
    }
};

int main(){
    st s;
    s.push(4);
    s.push(5);
    cout << "Top: " << s.top() << endl;
    s.pop();
    return 0;
}