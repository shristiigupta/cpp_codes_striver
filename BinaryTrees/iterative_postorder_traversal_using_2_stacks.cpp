#include <bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* left;
    node* right;

    node(int val){
        data=val;
        left=NULL;
        right=NULL;
    }
};


/*TC - O(N)  &&  SC - O(2N)*/
vector<int> iterativePostOrderTwoStack(node* root){
    vector<int> postorder;
    if(root==NULL) return postorder;
    stack<node*> st1, st2;
    st1.push(root);
    while(!st1.empty()){
        root = st1.top();
        st1.pop();
        st2.push(root);
        if(root->left!=NULL){
            st1.push(root->left);
        }
        if(root->right!=NULL){
            st1.push(root->right);
        }
    }
    while(!st2.empty()){
        root=st2.top();
        postorder.push_back(root->data);
        st2.pop();
    }
    return postorder;
}

int main(){
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);
    vector<int> ans = iterativePostOrderTwoStack(root);
    for(auto it: ans){
        cout << it << " ";
    }
    cout << endl;
    return 0;
}