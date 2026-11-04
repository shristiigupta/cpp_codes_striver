#include <bits/stdc++.h>
using namespace std;


/*each operation has TC - O(1)*/
/*SC - O(10)*/
class stImp{
    int topIdx=-1;
    int st[10];

public:
    void push(int x){
        if(topIdx>=9){
            cout << " Stack limit exceeded "  << endl;
            return;
        } 
        topIdx+=1;
        st[topIdx]=x;
    }

    int top(){
        if(topIdx==-1) {
            cout<<"Stack is empty"<<endl; 
            return -1;
        }
        return st[topIdx];
    }
    
    void pop(){
        if(topIdx==-1) {
            cout<<"Stack is empty"<<endl; 
            return;
        }
        topIdx=topIdx-1;
    }

    int size(){
        return topIdx+1;
    }
};

/*each operation has TC - O(1)*/
/*SC - O(10)*/
class qImp{
    int n=10;
    int q[10];
    int currSize = 0;
    int start=-1;
    int end=-1;

public: 
    void push(int x){
        if(currSize==n){
            cout << "Queue size exceeded" << endl;
            return;
        }
        if(currSize==0){
            start=0;
            end=0;
            q[end]=x;
        }else{
            end=(end+1)%n;
            q[end]=x;
        }
        currSize+=1;
    }

    int pop(){
        if(currSize==0){
            cout << "The queue is empty" << endl;
            return -1;
        }
        int el=q[start];
        if(currSize==1){
            start=end=-1;
        }else{
            start=(start+1)%n;
        }
        currSize-=1;
        return el;
    }

    int top(){
        if(currSize==0){
            cout << "The queue is empty";
            return -1;
        }
        else{
            return q[start];
        }
    }

    int size(){
        return currSize;
    }
};

int main(){
    stImp s;
    s.push(10);
    s.push(4);
    s.pop();
    cout << "Top: " << s.top() << endl;
    s.push(5);
    cout << "Size: " << s.size() << endl;

    qImp q;
    q.push(10);
    q.push(2);
    q.push(1);
    q.pop();
    cout << "Top: " << q.top() << endl; 
    q.push(5);
    cout << "Size: " << q.size() << endl;
    
    return 0;
}