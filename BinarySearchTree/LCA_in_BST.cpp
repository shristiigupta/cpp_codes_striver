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

node* LCA(node* root, node* p, node* q){
    if(root==NULL) return NULL;
    int cur = root->data;
    if(cur>p->data  && cur>q->data){
        return LCA(root->left, p, q);
    }
    if(cur<p->data  &&  cur<q->data){
        return LCA(root->right, p, q);
    }
    return root;
}


int main(){
    node* root = new node(6);
    root->left = new node(2);
    root->right = new node(8);
    root->left->left = new node(0);
    root->left->right = new node(4);
    root->right->left = new node(7);
    root->right->right = new node(9);
    root->left->right->left = new node(3);
    root->left->right->right = new node(5);

    node* p = root->left;        
    node* q = root->left->right; 

    node* ans = LCA(root, p, q);

    if(ans != NULL)
        cout << "LCA: " << ans->data;
    else
        cout << "LCA not found";

    return 0;
}