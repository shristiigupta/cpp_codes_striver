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

node* build(vector<int>& arr, int& i, int bound){
    if(i==arr.size() || arr[i]>bound) return NULL;
    node* root=new node(arr[i++]);
    root->left=build(arr, i, root->data);
    root->right=build(arr, i, bound);
    return root;
}

node* BSTfromPreorder(vector<int>& arr){
    int i=0;
    return build(arr, i, INT_MAX);
}

void inorder(node* root){
    if(root==NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main(){
    vector<int> arr = {8, 5, 1, 7, 10, 12};

    node* root = BSTfromPreorder(arr);

    cout << "Inorder Traversal: ";
    inorder(root);

    return 0;
}