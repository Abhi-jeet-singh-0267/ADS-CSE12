// WAP to find count of nodes having 2 child.
// Program and all
#include<iostream>
using namespace std;
template<typename type>
class tree {
    struct node {
        type data;
        node *left, *right;
        node(type value) {
            data = value;
            left = right = nullptr;
        }
    };
public:
    node* root;
    tree() {
        root = new node('F');
        root->left = new node('B');
        root->right = new node('G');
        root->left->left = new node('A');
        root->left->right = new node('D');
        root->left->right->left = new node('C');
        root->left->right->right = new node('E');
        root->right->right = new node('I');
        root->right->right->left = new node('H');
    }
    int counttwochild(node* ptr) {
        if (ptr == nullptr)
            return 0;
        if (ptr->left != nullptr && ptr->right != nullptr){
            return 1 + counttwochild(ptr->left)
                     + counttwochild(ptr->right);
        }
        return counttwochild(ptr->left)
             + counttwochild(ptr->right);
    }
};
int main() {
    tree<char> t;
    cout << "Nodes having two child: "
         << t.counttwochild(t.root);
    return 0;
}
