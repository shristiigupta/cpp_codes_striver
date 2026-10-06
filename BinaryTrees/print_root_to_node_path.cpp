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

bool getPath(node* root, vector<int> &arr, int x){
    if(!root){
        return false;
    }
    arr.push_back(root->data);
    if(root->data == x){
        return true;
    }
    if(getPath(root->left, arr, x) ||
        getPath(root->right, arr, x)){
            return true;
        }
    arr.pop_back();
    return false;    
}

int main(){
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);
    
    vector<int> arr;
    if(root==NULL){
        vector<int> ans = arr;
    }
    getPath(root, arr, 7);
    vector<int> ans = arr;
    for(auto it: ans){
        cout << it << " ";
    }
    cout << endl;
    return 0;
}