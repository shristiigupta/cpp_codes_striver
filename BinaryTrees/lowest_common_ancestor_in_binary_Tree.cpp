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

/* TC - O(N)  &&  SC - O(1)*/
node* lowestCommonAncestor(node* root, node* p, node* q){
    if(root==NULL || root==p || root==q){
        return root;
    }
    node* left = lowestCommonAncestor(root->left, p, q);
    node* right = lowestCommonAncestor(root->right, p, q);
    if(left==NULL){
        return right;
    }
    else if(right==NULL){
        return left;
    }
    else{
        return root;
    }
}

int main(){
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);
    node* p = root->left->left;
    node* q = root->left->right;
    node* ans = lowestCommonAncestor(root, p, q);
    cout << " Lowest common ancestor of the given nodes is - " << ans->data << endl;
    return 0;
}