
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

class NodeValue {
public:
    int maxNode, minNode, maxSize;

    NodeValue(int minNode, int maxNode, int maxSize) {
        this->maxNode = maxNode;
        this->minNode = minNode;
        this->maxSize = maxSize;
    }
};

class Solution {
private:
    NodeValue largestBSTSubtreeHelper(node* root) {

        if(!root) {
            return NodeValue(INT_MAX, INT_MIN, 0);
        }

        auto left = largestBSTSubtreeHelper(root->left);
        auto right = largestBSTSubtreeHelper(root->right);

        // Check whether current subtree is a BST
        if(left.maxNode < root->data &&
           root->data < right.minNode) {

            return NodeValue(
                min(root->data, left.minNode),
                max(root->data, right.maxNode),
                left.maxSize + right.maxSize + 1
            );
        }

        // Current subtree is not a BST
        return NodeValue(
            INT_MIN,
            INT_MAX,
            max(left.maxSize, right.maxSize)
        );
    }

public:
    int largestBSTSubtree(node* root) {
        return largestBSTSubtreeHelper(root).maxSize;
    }
};

int main() {

    node* root = new node(10);

    root->left = new node(5);
    root->right = new node(15);

    root->right->left = new node(6);
    root->right->right = new node(20);

    Solution obj;

    cout << "Size of largest BST: "
         << obj.largestBSTSubtree(root);

    return 0;
}
