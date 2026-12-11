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

bool isValidBST(node* root, long minVal, long maxVal){
    if(root==NULL) return true;
    if(root->data>=maxVal || root->data<=minVal) return false;
    return isValidBST(root->left, minVal, root->data)  &&  isValidBST(root->right, root->data, maxVal);
}

bool isValidBST(node* root){
    return isValidBST(root, LONG_MIN, LONG_MAX);
}

int main(){
    node* root = new node(10);
    root->left = new node(5);
    root->right = new node(15);
    root->left->left = new node(2);
    root->left->right = new node(7);
    root->right->left = new node(12);
    root->right->right = new node(20);

    if(isValidBST(root)){
        cout << "Valid BST";
    }else{
        cout << "Invalid BST";
    }

    return 0;
}