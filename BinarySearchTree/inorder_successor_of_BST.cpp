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

node* inOrderSuccessor(node* root, node* p){
    node* successor = NULL;
    while(root!=NULL){
        if(root->data > p->data){
            successor = root;
            root=root->left;
        }else{
            root=root->right;
        }
    }
    return successor;
}

node* inOrderPredecessor(node* root, node* p){
    node* predecessor = NULL;
    while(root!=NULL){
        if(root->data < p->data){
            predecessor = root;
            root=root->right;
        }else{
            root=root->left;
        }
    }
    return predecessor;
}

int main(){
    node* root = new node(6);
    root->left = new node(3);
    root->right = new node(8);
    root->left->left = new node(1);
    root->left->right = new node(4);
    root->right->left = new node(7);
    root->right->right = new node(10);

    node* p = root->left->right; 

    node* succ = inOrderSuccessor(root, p);
    node* pred = inOrderPredecessor(root, p);

    if(succ) cout << "Inorder Successor: " << succ->data << endl;
    else cout << "No Successor" << endl;

    if(pred) cout << "Inorder Predecessor: " << pred->data << endl;
    else cout << "No Predecessor" << endl;

    return 0;
}