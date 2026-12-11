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

/*bruteForce -  perform inorder traversal of BST and then in that keep two pointers one at starting and another at end
 then perform Two sum like we did in an array two sum problem  --  TC - O(N+N)  &&  SC - O(N)*/

 /*Optimal*/
class BSTIterator{
    stack<node*> st;
    bool reverse = false;

public :
    BSTIterator(node* root, bool isReverse){
        reverse = isReverse;
        pushAll(root);
    }
    bool hasNext(){
        return !st.empty();
    }
    int next(){
        node* tempNode = st.top();
        st.pop();
        if(!reverse) pushAll(tempNode->right);
        else pushAll(tempNode->left);
        return tempNode->data;
    }
private:
    void pushAll(node* root){
        while(root!=NULL){
            st.push(root);
            if(reverse){
                root=root->right;
            }else{
                root=root->left;
            }
        }
    }
};

class solution{
public:
    bool findTarget(node* root, int k){
        if(!root) return false;
        BSTIterator l(root, false);
        BSTIterator r(root, true);

        int i = l.next();
        int j = r.next();

        while(i<j){
            if(i+j == k) return true;
            else if(i+j<k) i=l.next();
            else j=r.next();
        }
        return false;
    }
};


int main(){
    node* root = new node(7);
    root->left = new node(3);
    root->right = new node(15);
    root->left->left = new node(1);
    root->left->right = new node(5);
    root->right->left = new node(9);
    root->right->right = new node(20);

    solution obj;

    int k = 24;

    if(obj.findTarget(root, k)){
        cout << "Pair Found";
    }else{
        cout << "Pair Not Found";
    }

    return 0;
}