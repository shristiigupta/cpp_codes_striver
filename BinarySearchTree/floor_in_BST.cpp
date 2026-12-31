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

/*TC - O(H)  &&  SC - O(1)*/
int floorInBST(node* root, int key){
    if(root==NULL) return -1;
    int floor = -1;
    while(root){
        if(root->data == key){
            floor=root->data;
            return floor;
        }
        if(key>root->data){
            floor=root->data;
            root=root->right;
        }else{
            root=root->left;
        }
    }
    return floor;
}

int main(){
    node* root = new node(8);
    root->left = new node(5);
    root->right = new node(12);
    root->left->left = new node(4);
    root->left->right = new node(7);
    root->right->left = new node(10);
    root->right->right = new node(14);

    int key = 6;

    cout << "Floor: " << floorInBST(root, key);

    return 0;
}