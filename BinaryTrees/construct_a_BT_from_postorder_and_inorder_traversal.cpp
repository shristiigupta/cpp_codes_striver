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

node* bTConstruction(vector<int>& inorder, int is, int ie, vector<int>& postorder, int ps, int pe, map<int, int>& hm){
    if(ps>pe || is>ie) return NULL;
    node* root = new node(postorder[pe]);
    int inRoot = hm[root->data];
    int leftNums = inRoot-is;

    root->left = bTConstruction(inorder, is, inRoot-1, postorder, ps, ps+leftNums-1, hm);

    root->right = bTConstruction(inorder, inRoot+1, ie, postorder, ps+leftNums, pe-1, hm);

    return root;
}


node* bTConstruction(vector<int>& inorder, vector<int>& postorder){
    if(inorder.size()!=postorder.size()) return NULL;
    map<int, int> hm;
    for(int i=0;i<inorder.size();i++){
        hm[inorder[i]]=i;
    }
    return bTConstruction(inorder, 0, inorder.size()-1,  
                          postorder, 0, postorder.size()-1, hm);
}


void inorderTraversal(node* root) {
    if (root == NULL) return;

    inorderTraversal(root->left);
    cout << root->data << " ";
    inorderTraversal(root->right);
}

int main() {
    vector<int> inorder = {4, 2, 5, 1, 6, 3, 7};
    vector<int> postorder = {4, 5, 2, 6, 7, 3, 1};

    node* root = bTConstruction(inorder, postorder);

    cout << "Inorder Traversal: ";
    inorderTraversal(root);

    return 0;
}