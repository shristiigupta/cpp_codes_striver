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

vector<int> iterativeInOrder(node* root){
    vector<int> inorder;
    node* Node = root;
    stack<node*> st;
    while(true){
        if(Node!=NULL){
            st.push(Node);
            Node=Node->left;
        }else{
            if(st.empty()==true) break;
            Node = st.top();
            st.pop();
            inorder.push_back(Node->data);
            Node=Node->right;
        }
    }
    return inorder;
}

int main(){
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->left->right->left = new node(6);
    root->left->right->right = new node(7);
    vector<int> ans = iterativeInOrder(root);
    for(auto it:ans){
        cout << it << " ";
    }
    cout << endl;
    return 0;
}