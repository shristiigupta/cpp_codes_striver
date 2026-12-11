#include <bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* left;
    node* right;

    node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

class BSTIterator{
private:
    stack<node*> st;

public:
    BSTIterator(node* root){
        pushAll(root);
    }
    bool hasNext(){
        return !st.empty();
    }
    int next(){
        node* temp = st.top();
        st.pop();
        pushAll(temp->right);
        return temp->data;
    }

private:
    void pushAll(node* root){
        while(root!=NULL){
            st.push(root);
            root=root->left;
        }
    }
};

int main() {
    node* root = new node(7);
    root->left = new node(3);
    root->right = new node(15);
    root->right->left = new node(9);
    root->right->right = new node(20);

    BSTIterator* obj = new BSTIterator(root);

    while(obj->hasNext()) {
        cout << obj->next() << " ";
    }

    return 0;
}
