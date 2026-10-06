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
vector<vector<int>> levelOrderTraversal(node* root){
    vector<vector<int>> ans;
    if(root==NULL) return ans;
    queue<node*> q;
    q.push(root);
    while(!q.empty()){
        int n=q.size();
        vector<int> level;
        for(int i=0;i<n;i++){
            node* Node = q.front();
            q.pop();
            if(Node->left!=NULL){
                q.push(Node->left);
            }
            if(Node->right!=NULL){
                q.push(Node->right);
            }
            level.push_back(Node->data);
        }
        ans.push_back(level);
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
    vector<vector<int>> ans = levelOrderTraversal(root);
    for(auto it:ans){
        for(auto it2:it){
            cout << it2 << " ";
        }
        cout << endl;
    }
    return 0;
}