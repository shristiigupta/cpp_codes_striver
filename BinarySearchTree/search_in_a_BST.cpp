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

/*TC - O(logN) or O(Height)  &&  SC - O(1)*/
node* searchInBST(node* root, int val){
    while(root!=NULL && root->data!=val){
        root = val < root->data ? root->left : root->right;
    }
    return root;
}

int main(){
    node* root = new node(8);
    root->left = new node(5);
    root->right = new node(12);
    root->left->left = new node(4);
    root->left->right = new node(7);
    root->right->left = new node(10);
    root->right->right = new node(14);

    int val = 10;

    node* ans = searchInBST(root, val);

    if(ans != NULL){
        cout << "Element found: " << ans->data;
    }
    else{
        cout << "Element not found";
    }

    return 0;
}