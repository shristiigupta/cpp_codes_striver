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


int maxHeight(node* root, int &maxi){
    if(root==NULL) return 0;
    int lh=max(0, maxHeight(root->left, maxi));
    int rh=max(0, maxHeight(root->right, maxi));
    maxi=max(maxi, (root->data+lh+rh));
    return max(lh, rh) + root->data;
}

int maxPathSum(node* root){
    int maxi = INT_MIN;
    maxHeight(root, maxi);
    return maxi;
}


int main(){
    node* root = new node(-10);
    root->left=new node(9);
    root->right=new node(20);
    root->right->left=new node(15);
    root->right->right=new node(7);
    int ans = maxPathSum(root);
    cout << "Maximum path sum: " << ans << endl;
    return 0;
}