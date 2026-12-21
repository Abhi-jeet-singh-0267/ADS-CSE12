// program
#include <bits/stdc++.h>
using namespace std;
class Node{
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};
int height(Node* root) {
    if (root == NULL)
        return -1;
    return 1 + max(height(root->left), height(root->right));
}
int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    cout << "Height of tree: " << height(root);
    return 0;
}