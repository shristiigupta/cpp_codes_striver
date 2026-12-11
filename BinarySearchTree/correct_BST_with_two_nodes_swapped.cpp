
#include <bits/stdc++.h>
using namespace std;

struct node {
    int data;
    node* left;
    node* right;

    node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

/* Brute Force:
   Inorder traversal -> Sort -> Update node values.
   TC: O(NlogN)
   SC: O(N)
*/

class Solution {
private:
    node* first;
    node* prev;
    node* middle;
    node* last;

    void inOrder(node* root) {
        if(root == NULL) return;

        inOrder(root->left);

        if(prev != NULL && root->data < prev->data) {
            if(first == NULL) {
                first = prev;
                middle = root;
            }
            else {
                last = root;
            }
        }

        prev = root;

        inOrder(root->right);
    }

public:
    void recoverTree(node* root) {

        first = middle = last = NULL;
        prev = NULL;

        inOrder(root);

        if(first && last) {
            swap(first->data, last->data);
        }
        else if(first && middle) {
            swap(first->data, middle->data);
        }
    }
};

// Inorder traversal to print the tree
void printInorder(node* root) {
    if(root == NULL) return;

    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

int main() {

    node* root = new node(3);

    root->left = new node(1);
    root->right = new node(4);
    root->right->left = new node(2);

    Solution obj;

    cout << "Before recovery: ";
    printInorder(root);

    obj.recoverTree(root);

    cout << "\nAfter recovery: ";
    printInorder(root);

    return 0;
}
