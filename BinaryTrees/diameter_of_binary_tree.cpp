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

/*TC - O(N)  &&  SC - O(N)*/
int height(node* root, int &diameter){
    if(root==NULL) return 0;
    int lh=height(root->left, diameter);
    int rh=height(root->right, diameter);
    diameter=max(diameter,lh+rh);
    return 1+max(lh,rh);
}

int diameterOfBinaryTree(node* root){
    int diameter = 0;
    height(root, diameter);
    return diameter;
}

int main(){
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);
    int d = diameterOfBinaryTree(root);
    cout << " Diameter of given tree is - " << d << endl;
    return 0;
}