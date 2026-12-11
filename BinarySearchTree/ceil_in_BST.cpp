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

int ceilInBST(node* root, int key){
    if(root==NULL) return -1;
    int ceil=-1;
    while(root){
        if(root->data == key){
            ceil = root->data;
            return ceil;
        }
        if(root->data>key){
            ceil=root->data;
            root=root->left;
        }else{
            root=root->right;
        }
    }
    return ceil;
}

int main(){
    node* root = new node(8);
    root->left = new node(5);
    root->right = new node(12);
    root->left->left = new node(4);
    root->left->right = new node(7);
    root->right->left = new node(10);
    root->right->right = new node(14);

    int key = 6;

    cout << "Ceil: " << ceilInBST(root, key);

    return 0;
}