#include <bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* left;
    node* right;

    node(int val){
        data = val;
        left=NULL;
        right=NULL;
    }
};

int morrisInorder(node* root, int k){
    if(root==NULL) return -1;
    node* cur = root;
    int cnt=0;
    while(cur!=NULL){
        if(cur->left==NULL){
            if(++cnt==k) return cur->data;
            cur=cur->right;
        }else{
            node* prev = cur->left;
            while(prev->right!=NULL && prev->right!=cur){
                prev=prev->right;
            }
            if(prev->right==NULL){
                prev->right=cur;
                cur=cur->left;
            }else{
                prev->right=NULL;
                if(++cnt==k) return cur->data;
                cur=cur->right;
            }
        }
    }
    return -1;
}

int main(){
    node* root = new node(5);
    root->left = new node(3);
    root->right = new node(7);
    root->left->left = new node(2);
    root->left->right = new node(4);
    root->right->left = new node(6);
    root->right->right = new node(8);

    int k = 3;

    int ans = morrisInorder(root, k);

    cout << "Kth Smallest Element: " << ans << endl;

    return 0;
}