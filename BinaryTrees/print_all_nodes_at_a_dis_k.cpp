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

/*Optimal - TC - O(N)  &&  SC - O(N)*/
void markParents(node* root, unordered_map<node*, node*> &parent_track, node* target){
    queue<node*> q;
    q.push(root);
    while(!q.empty()){
        node* current = q.front();
        q.pop();
        if(current->left){
            parent_track[current->left]=current;
            q.push(current->left);
        }
        if(current->right){
            parent_track[current->right]=current;
            q.push(current->right);
        }
    }
}

vector<int> distanceK(node* root, node* target, int k){
    unordered_map<node*, node*> parent_track;
    markParents(root, parent_track, target);
    unordered_map<node*, bool> visited;
    queue<node*> q;
    q.push(target);
    visited[target]=true;
    int curr_level=0;
    while(!q.empty()){
        int size = q.size();
        if(curr_level++ == k) break;
        for(int i=0;i<size;i++){
            node* curr = q.front();
            q.pop();
            if(curr->left && !visited[curr->left]){
                q.push(curr->left);
                visited[curr->left]=true;
            }
            if(curr->right && !visited[curr->right]){
                q.push(curr->right);
                visited[curr->right]=true;
            }
            if(parent_track[curr] && !visited[parent_track[curr]]){
                q.push(parent_track[curr]);
                visited[parent_track[curr]]=true;
            }
        }
    }

    vector<int> res;
    while(!q.empty()){
        node* curr = q.front();
        q.pop();
        res.push_back(curr->data);
    }
    return res;
}


int main(){
    node* root = new node(3);
    root->left = new node(5);
    root->right = new node(1);
    root->left->left = new node(6);
    root->left->right = new node(2);
    root->right->left = new node(0);
    root->right->right = new node(8);
    root->left->right->left = new node(7);
    root->left->right->right = new node(4);
    vector<int> res = distanceK(root, root->left, 2);
    for(int i=0;i<res.size();i++){
        cout << res[i] << " ";
    }
    cout << endl;
    return 0;
}