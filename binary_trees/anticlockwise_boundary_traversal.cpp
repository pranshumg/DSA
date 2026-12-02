#include <bits/stdc++.h>

using namespace std;

/* anticlockwise boundary traversal */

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

void left(Node* root, vector<int>& res) {
    if (!root || (!root->left && !root->right)) {
        return;
    }
    res.push_back(root->info);
    if (root->left) {
        left(root->left, res);
    } else {
        left(root->right, res);
    }
}

void right(Node* root, vector<int>& res) {
    if (!root || (!root->left && !root->right)) {
        return;
    }
    if (root->right) {
        right(root->right, res);
    } else {
        right(root->left, res);
    }
    res.push_back(root->info);
}

void child(Node* root, vector<int>& res) {
    if (!root) {
        return;
    }
    if (!root->left && !root->right) {
        res.push_back(root->info);
        return;
    }
    child(root->left, res);
    child(root->right, res);
}

// TC - O(n), SC - O(h)
vector<int> anticlockwise_boundary(Node* root) {
    if (!root) {
        return {};
    }
    vector<int> res;
    res.push_back(root->info);
    left(root->left, res);
    child(root, res);
    right(root->right, res);
    return res;
}