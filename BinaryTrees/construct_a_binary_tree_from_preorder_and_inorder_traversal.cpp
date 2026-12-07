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

node* buildTree(vector<int>& preorder, int preStart, int preEnd,
                vector<int>& inorder, int inStart, int inEnd, map<int, int>& inMap){
    if(preStart>preEnd || inStart>inEnd) return NULL;
    node* root = new node(preorder[preStart]);
    int inRoot = inMap[root->data];
    int numsLeft = inRoot - inStart;

    root->left = buildTree(preorder, preStart+1, preStart+numsLeft,
                           inorder, inStart, inRoot-1, inMap);

    root->right = buildTree(preorder, preStart+numsLeft+1, preEnd,
                            inorder, inRoot+1, inEnd, inMap);

    return root;
}

node* buildTree(vector<int>& preorder, vector<int>& inorder){
    map<int, int> inMap;
    for(int i=0;i<inorder.size(); i++){
        inMap[inorder[i]]=i;
    }
    node* root = buildTree(preorder, 0, preorder.size()-1,
                           inorder, 0, inorder.size()-1, inMap);
    return root;
}

int main() {
    vector<int> preorder = {1, 2, 4, 5, 3, 6, 7};
    vector<int> inorder = {4, 2, 5, 1, 6, 3, 7};

    node* root = buildTree(preorder, inorder);

    cout << "Inorder Traversal: ";

    function<void(node*)> inorderPrint = [&](node* root) {
        if (root == NULL) return;

        inorderPrint(root->left);
        cout << root->data << " ";
        inorderPrint(root->right);
    };

    inorderPrint(root);

    return 0;
}