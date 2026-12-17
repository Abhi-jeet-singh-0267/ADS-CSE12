// Program for no of node
#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* left;
    Node* right;
};
int countNodes(Node* root) {
    if (root == NULL)
        return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}
int main() {
    Node* root = new Node{10, NULL, NULL};
    root->left = new Node{20, NULL, NULL};
    root->right = new Node{30, NULL, NULL};
    root->left->left = new Node{40, NULL, NULL};
    root->left->right = new Node{50, NULL, NULL};
    root->left->left->left = new Node{80, NULL, NULL};
    root->left->right->right = new Node{90, NULL, NULL};
    cout << "Total nodes = " << countNodes(root);
    return 0;
}
 

// WAP to find count of node having 1 or  2 children.
// WAP to BFS and DFS.  