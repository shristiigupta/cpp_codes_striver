#include <bits/stdc++.h>
using namespace std;

class queueImp{
    stack<int> s1,s2;

public:
    void push(int x){
        while(s1.size()){
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(x);
        while(s2.size()){
            s1.push(s2.top());
            s2.pop();
        }
    }

    void pop(){
        s1.pop();
    }

    int top(){
        return s1.top();
    }
};


int main(){
    queueImp q;
    q.push(4);
    q.push(2);
    q.push(3);
    cout << "Top: " << q.top() << endl;
    q.pop();
    cout << "Top: " << q.top() << endl;
    return 0;
}