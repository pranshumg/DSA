#include <bits/stdc++.h>

using namespace std;

/* right view of a binary tree */
// https://leetcode.com/problems/binary-tree-right-side-view/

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

void dfs(Node* root, int depth, vector<int>& res) {
    if (!root) {
        return;
    }
    if (depth == int(res.size())) {
        res.push_back(root->info);
    }
    dfs(root->right, depth + 1, res);
    dfs(root->left, depth + 1, res);
}

// TC - O(n), SC - O(h)
vector<int> right_view(Node* root) {
    if (!root) {
        return {};
    }
    vector<int> res;
    dfs(root, 0, res);
    return res;
}