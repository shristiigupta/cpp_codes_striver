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

void print(int Node){
    cout<<Node<<" ";
}


void preOrder(node* Node){
    if(Node==NULL) return;
    print(Node->data);
    preOrder(Node->left);
    preOrder(Node->right);
}

int main(){
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    preOrder(root);
    return 0;
}
