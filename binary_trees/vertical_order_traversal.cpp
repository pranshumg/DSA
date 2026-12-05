#include <bits/stdc++.h>

using namespace std;

/* vertical order traversal */
// https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/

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

void dfs(Node* root, int x, int y, vector<pair<int, pair<int, int>>>& nodes) {
    if (!root) {
        return;
    }
    dfs(root->left, x - 1, y - 1, nodes);
    nodes.push_back({root->info, {x, y}});
    dfs(root->right, x + 1, y - 1, nodes);
}

// TC - O(n log n), SC - O(n)
vector<vector<int>> vertical_order_traversal(Node* root) {
    if (!root) {
        return {};
    }
    vector<pair<int, pair<int, int>>> nodes;
    dfs(root, 0, 0, nodes);
    sort(nodes.begin(), nodes.end(), [](auto& a, auto& b) {
        if (a.second.first == b.second.first && a.second.second == b.second.second) {
            return a.first < b.first;
        } else if (a.second.first == b.second.first) {
            return a.second.second > b.second.second;
        } else {
            return a.second.first < b.second.first;
        }
    });
    vector<vector<int>> res;
    vector<int> tmp;
    tmp.push_back(nodes.front().first);
    for (int i = 1; i < int(nodes.size()); i++) {
        if (nodes[i - 1].second.first != nodes[i].second.first) {
            res.push_back(tmp);
            vector<int>().swap(tmp);
        } 
        tmp.push_back(nodes[i].first);
    }
    res.push_back(tmp);
    return res;
}