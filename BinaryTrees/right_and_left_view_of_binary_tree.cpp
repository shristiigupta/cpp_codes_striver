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

void rightView(node* root,int level, vector<int> &res){
    if(root==NULL) return;
    if(res.size()==level) res.push_back(root->data);
    rightView(root->right, level+1, res);
    rightView(root->left, level+1, res);
}

void leftView(node* root, int level, vector<int> &res){
    if(root==NULL) return;
    if(res.size()==level) res.push_back(root->data);
    leftView(root->left, level+1, res);
    leftView(root->right, level+1, res);
}

int main(){
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);
    root->left->right->left = new node(10);
    vector<int> res;
    leftView(root, 0, res);
    for(int i=0;i<res.size();i++){
        cout << res[i] << " ";
    }
    cout << endl;
    return 0;
}