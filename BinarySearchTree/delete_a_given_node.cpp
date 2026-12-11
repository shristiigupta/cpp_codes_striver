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

node* findLastRight(node* root){
    if(root->right == NULL){
        return root;
    }
    return findLastRight(root->right);
}

node* helper(node* root){
    if(root->left==NULL){
        return root->right;
    }
    else if(root->right==NULL){
        return root->left;
    }
    node* rightChild=root->right;
    node* lastRight = findLastRight(root->left);
    lastRight->right=rightChild;
    return root->left;
}

node* deleteNode(node* root, int key){
    if(root==NULL) return NULL;
    
    if(root->data==key){
        return helper(root);
    }
    node* dummy = root;
    while(root!=NULL){
        if(root->data > key){
            if(root->left!=NULL  &&  root->left->data==key){
                root->left=helper(root->left);
                break;
            }else{
                root=root->left;
            }
        }else{
            if(root->right!=NULL  &&  root->right->data==key){
                root->right=helper(root->right);
                break;
            }else{
                root=root->right;
            }
        }
    }
    return dummy;
}

void inorder(node* root){
    if(root==NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main(){
    node* root = new node(5);
    root->left = new node(3);
    root->right = new node(8);
    root->left->left = new node(2);
    root->left->right = new node(4);
    root->right->left = new node(7);
    root->right->right = new node(9);

    cout << "Inorder before deletion: ";
    inorder(root);
    cout << endl;

    root = deleteNode(root, 3);

    cout << "Inorder after deletion: ";
    inorder(root);
    cout << endl;

    return 0;
}