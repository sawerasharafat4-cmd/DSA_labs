#include <bits/stdc++.h>
using namespace std;
struct Node { int key; Node *left=nullptr, *right=nullptr; Node(int k): key(k) {} };

Node* insert(Node* root, int key) {
    if (!root) return new Node(key);
    if (key < root->key) root->left = insert(root->left, key);
    else if (key > root->key) root->right = insert(root->right, key);
    return root;
}
int height(Node* r){ if(!r) return 0; return 1 + max(height(r->left), height(r->right)); }

int main() {
    Node* sortedRoot = nullptr;
    for(int i=1;i<=20;i++) sortedRoot = insert(sortedRoot, i);
    cout << "Sorted keys 1..20 -> Height: " << height(sortedRoot) << "\n";
    cout << "Nodes: 20, Height: 20 (degenerate)\n\n";
    cout << "Wajah: Sorted input par har naya key right me jata hai,\n";
    cout << "tree linked-list ban jata hai, search O(n) ho jata hai.\n";
    cout << "Is ka hal AVL / Balanced tree hai.\n";
    return 0;
}