#include <bits/stdc++.h>
using namespace std;


/*Pair Approach*/
/*TC - O(1)  &&  SC - O(2N)*/
class MinStack{
    stack<pair<int, int>> st;
public:
    void push(int val){
        if(st.empty()){
            st.push({val,val});
        }else{
            st.push({val,min(val, st.top().second)});
        }
    }
    int getMin(){
        return st.top().second;
    }
    int top(){
        return st.top().first;
    }
    void pop(){
        st.pop();
    }
};


/*Optimized Approach*/
/*TC - O(1)  &&  SC - O(N)*/
class MinStackOpt{
    stack<int> st;
    long long mini = LLONG_MAX;
public:
    void push(int val){
        if(st.empty()){
            mini = val;
            st.push(val);
        }
        else{
            if(val>mini) st.push(val);
            else{
                st.push(2LL*val-mini);
                mini = val;
            }
        }
    }

    void pop(){
        if(st.empty()) return;
        long long x = st.top();
        st.pop();
        if(x<mini){
            mini=2*mini-x;
        }
        if(st.empty()) {
            mini = LLONG_MAX;
        }
    }

    int top(){
        if(st.empty()) return -1;
        long long x = st.top();
        if(x<mini){
            return (int)mini;
        }else{
            return (int)x;
        }
    }

    int getMin(){
        if(st.empty()) return -1;
        return (int)mini;
    }
};

int main(){
    MinStackOpt s;
    s.push(5);
    s.push(10);
    s.push(9);
    cout << s.getMin()<< endl;
    cout << s.top()<< endl;
    s.pop();
    s.push(4);
    cout << s.getMin()<<endl;
    return 0;
}