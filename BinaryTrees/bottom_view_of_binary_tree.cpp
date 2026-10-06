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

vector<int> bottomView(node* root){
    vector<int> ans;
    if(root==NULL) return ans;
    queue<pair<node*, int>> q;
    q.push({root, 0});
    map<int, int> mpp;
    while(!q.empty()){
        auto it = q.front();
        q.pop();
        node* Node = it.first;
        int line = it.second;
        mpp[line]=Node->data;
        if(Node->left){
            q.push({Node->left, line-1});
        }
        if(Node->right){
            q.push({Node->right, line+1});
        }
    }
    for(auto it: mpp){
        ans.push_back(it.second);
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
    vector<int> ans = bottomView(root);
    cout << "Bottom view - " ;
    for(int i=0;i<ans.size();i++){  
        cout << ans[i] << " ";
    }
    cout << endl;
    return 0;
}