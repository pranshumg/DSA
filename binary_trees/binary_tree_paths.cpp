#include <bits/stdc++.h>

using namespace std;

/* binary tree paths */
// https://leetcode.com/problems/binary-tree-paths/

class Node {
public:
    int info;
    Node* left;
    Node* right;

    Node(int info) {
        this->info = info;
        this->left = this->right = nullptr;
    }
};

void dfs(Node* root, string s, vector<string>& res) {
    s += to_string(root->info);
    if (!root->left && !root->right) {
        res.push_back(s);
        return;
    }
    if (root->left) {
        dfs(root->left, s + "->", res);
    }
    if (root->right) {
        dfs(root->right, s + "->", res);
    }
}

// TC - O(n), SC - O(h)
vector<string> paths(Node* root) {
    if (!root) {
        return {};
    }
    vector<string> res;
    dfs(root, "", res);
    return res;
}