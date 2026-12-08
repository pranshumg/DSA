#include <bits/stdc++.h>

using namespace std;

/* bottom view of binary tree */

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

void dfs(Node* root, int x, int y, map<int, pair<int, int>>& mp) {
    if (!root) {
        return;
    }
    dfs(root->left, x - 1, y - 1, mp);
    if (!mp.count(x) || mp[x].first >= y) {
        mp[x] = {y, root->info};
    }
    dfs(root->right, x + 1, y - 1, mp);
}

// TC - O(n log n), SC - O(n)
vector<int> bottom_view(Node* root) {
    if (!root) {
        return {};
    }
    map<int, pair<int, int>> mp;
    dfs(root, 0, 0, mp);
    vector<int> res;
    for (auto& [f, s] : mp) {
        auto [y, val] = s;
        res.push_back(val);
    }
    return res;
}