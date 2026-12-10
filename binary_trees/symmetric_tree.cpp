#include <bits/stdc++.h>

using namespace std;

/* symmetric tree */
// https://leetcode.com/problems/symmetric-tree/

class Node {
public:
    int info;
    Node* left;
    Node* right;

    Node(int info) {
        this->info = info;
        this->left = this->right = nullptr;
    }

    Node(int info, Node* left, Node* right) {
        this->info = info;
        this->left = left;
        this->right = right;
    }
};

void dfs(Node* left, Node* right, bool& b) {
    if (!b || (!left && !right)) {
        return;
    }
    if ((!left && right) || (left && !right)) {
        b = false;
        return;
    }
    dfs(left->left, right->right, b);
    if (left->info != right->info) {
        b = false;
        return;
    }
    dfs(left->right, right->left, b);
}   

// TC - O(n), SC - O(h)
bool is_symmetric(Node* root) {
    if (!root) {
        return true;
    }
    bool b = true;
    dfs(root->left, root->right, b);
    return b;
}