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

bool identicalOrNot(node* p, node* q){
    if(p==NULL || q==NULL){
        return (p==q);
    }
    return (p->data == q->data) 
    && identicalOrNot(p->left, q->left)
    && identicalOrNot(p->right, q->right);
}

int main(){
    node* p = new node(1);
    p->left = new node(2);
    p->right = new node(3);
    p->right->left = new node(4);
    p->right->right = new node(5);

    node* q = new node(1);
    q->left = new node(2);
    q->right = new node(5);
    q->right->left = new node(4);
    q->right->right = new node(5);

    bool ans = identicalOrNot(p, q);
    cout << ans << endl;
    return 0;
}