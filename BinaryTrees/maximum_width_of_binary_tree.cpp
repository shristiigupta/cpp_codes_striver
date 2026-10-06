#include <bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* left;
    node* right;

    node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

int widthOfBinaryTree(node* root){
    if(root==NULL) return 0;
    queue<pair<node*, int>> q;
    int ans=0;
    q.push({root, 0});
    while(!q.empty()){
        int size = q.size();
        int mmin = q.front().second;
        int first, last;
        for(int i=0;i<size;i++){
            int cur_id = q.front().second-mmin;
            node* Node = q.front().first;
            q.pop();
            if(i==0) first = cur_id;
            if(i==size-1) last = cur_id;
            if(Node->left) q.push({Node->left, cur_id*2+1});
            if(Node->right) q.push({Node->right, cur_id*2+2});
        }
        ans = max(ans, last-first+1);
    }
    return ans;
}

int main(){
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);
    int ans = widthOfBinaryTree(root);
    cout << ans << endl;
    return 0;
}