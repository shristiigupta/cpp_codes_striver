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

/*BruteForce - TC - O(N)  &&  SC - O(N)*/
node* previous = NULL;
void flatten(node* root){
    if(root==NULL) return;
    flatten(root->right);
    flatten(root->left);
    root->right=previous;
    root->left=NULL;
    previous=root;
}

/*Optimal - TC - O(N)  &&  SC - O(1)*/
void flattenOpt(node* root){
    node* curr = root;
    while(curr!=NULL){
        if(curr->left!=NULL){
            node* prev=curr->left;
            while(prev->right){
                prev=prev->right;
            }
            prev->right=curr->right;
            curr->right=curr->left;
            curr->left=NULL;
        }    
    curr=curr->right;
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
    //flatten(root);
    flattenOpt(root);
    while(root){
        cout<<root->data<<endl;;
        root=root->right;
    }
    return 0;
}
