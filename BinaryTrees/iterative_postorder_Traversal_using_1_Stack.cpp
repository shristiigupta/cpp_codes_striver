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

/*TC - O(2N)  &&  SC - O(N)*/
vector<int> iterativePostorderOneStacks(node* root){
    node* cur = root;
    vector<int> postorder;
    stack<node*> st;
    node* temp = NULL;
    while(cur!=NULL || !st.empty()){
        if(cur!=NULL){
            st.push(cur);
            cur=cur->left;
        }else{
            temp=st.top()->right;
            if(temp==NULL){
                temp=st.top();
                st.pop();
                postorder.push_back(temp->data);
                while(!st.empty() && temp==st.top()->right){
                    temp=st.top();
                    st.pop();
                    postorder.push_back(temp->data);
                }
            }else{
                cur=temp;
            }
        }
    }
    return postorder;
}

int main(){
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);
    vector<int> ans = iterativePostorderOneStacks(root);
    for(auto it: ans){
        cout << it << " ";
    }
    cout << endl;
    return 0;
}