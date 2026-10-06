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

vector<vector<int>> verticalTraversal(node* root){
    map<int, map<int, multiset<int>>> nodes;
    queue<pair<node*, pair<int, int>>> todo;
    todo.push({root, {0,0}});
    while(!todo.empty()){
        auto p = todo.front();
        todo.pop();
        node* Node = p.first;   
        int x = p.second.first, y = p.second.second;
        nodes[x][y].insert(Node->data);
        if(Node->left){
            todo.push({Node->left, {x-1, y+1}});
        }
        if(Node->right){
            todo.push({Node->right, {x+1, y+1}});
        }
    }
    vector<vector<int>> ans;
    for(auto p: nodes){
        vector<int> col;
        for(auto q: p.second){
            col.insert(col.end(), q.second.begin(), q.second.end());
        }
        ans.push_back(col); 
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
    vector<vector<int>> ans = verticalTraversal(root);
    for(auto it:ans){
        for(auto it2:it){
            cout << it2 << " ";
        }
        cout << endl;
    }
    return 0;
}