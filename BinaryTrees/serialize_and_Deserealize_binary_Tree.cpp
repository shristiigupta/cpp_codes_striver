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
string serialize(node* root){
    if(!root) return "";
    string s = "";
    queue<node*> q;
    q.push(root);
    while(!q.empty()){
        node* curr = q.front();
        q.pop();
        if(curr==NULL) s.append("#,");
        else s.append(to_string(curr->data)+',');
        if(curr!=NULL){
            q.push(curr->left);
            q.push(curr->right);
        }
    }
    return s;
}


node* deserialize(string data){
    if(data.size() == 0 ) return NULL;
    stringstream s(data);
    string str;
    getline(s,str,',');
    node* root = new node(stoi(str));
    queue<node*> q;
    q.push(root);
    while(!q.empty()){
        node* curr = q.front();
        q.pop();
        getline(s, str, ',');
        if(str=="#"){
            curr->left=NULL;
        }
        else{
            node* leftNode = new node(stoi(str));
            curr->left=leftNode;
            q.push(leftNode);
        }
        getline(s, str, ',');
        if(str=="#"){
            curr->right=NULL;
        }else{
            node* rightNode = new node(stoi(str));
            q.push(rightNode);
            curr->right = rightNode;
        }
    }
    return root;
}


void inorder(node* root) {
    if (root == NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);

    string data = serialize(root);

    cout << "Serialized: " << data << endl;

    node* newRoot = deserialize(data);

    cout << "Inorder Traversal after Deserialization: ";
    inorder(newRoot);

    return 0;
}