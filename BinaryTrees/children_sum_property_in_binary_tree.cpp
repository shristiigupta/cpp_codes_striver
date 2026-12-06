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

node* childrenSumProp(node* root){
    if(root==NULL) return root;
    int child=0;
    if(root->left){
        child+=root->left->data;
    }
    if(root->right){
        child+=root->right->data;
    }
    if(child>=root->data){
        root->data=child;
    }else{
        if(root->left) root->left->data=root->data;
        if(root->right) root->right->data=root->data;
    }
    childrenSumProp(root->left);
    childrenSumProp(root->right);
    int total=0;
    if(root->left) total+=root->left->data;
    if(root->right) total+=root->right->data;
    if(root->left || root->right) root->data=total;
    return root;
}

void printTree(node* root){
    if(root==NULL) return;

    queue<node*> q;
    q.push(root);

    while(!q.empty()){
        int n=q.size();

        for(int i=0;i<n;i++){
            node* curr=q.front();
            q.pop();

            cout << curr->data << " ";

            if(curr->left) q.push(curr->left);
            if(curr->right) q.push(curr->right);
        }
        cout << endl;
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

    cout << "Before Children Sum Property:\n";
    printTree(root);

    childrenSumProp(root);

    cout << "\nAfter Children Sum Property:\n";
    printTree(root);

    return 0;
}