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

vector<vector<int>> zigZag(node* root){
    vector<vector<int>> result;
    queue<node*> q;
    q.push(root);
    bool leftToRight = true;
    while(!q.empty()){
        int size = q.size();
        vector<int> level;
        for(int i=0;i<size;i++){
            node* Node = q.front();
            q.pop();
            int idx = (leftToRight) ? i : size-i-1;
            level[idx]=Node->data;
            if(Node->left){
                q.push(Node->left);
            }
            if(Node->right){
                q.push(Node->right);
            }
        }
        leftToRight=!leftToRight;
        result.push_back(level);
    }
    return result;
}

int main(){
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);
    vector<vector<int>> ans = zigZag(root);
    for(auto it:ans){
        for(auto it2:it){
            cout << it2 << " ";
        }
        cout << endl;
    }
    return 0;
}